#!/usr/bin/env bash
# Builds one real git repository per case, so the cases can be opened in
# Graphite (or `tree-diff show HEAD`) like any project:
#
#   build/c/01-function-to-other-file/   .git + the case's files
#     commit 1  "Before: <title>"   the files of old/
#     commit 2  "<title>"           the files of new/, with case.md as message
#
#   ./build.sh            every case
#   ./build.sh 05         cases whose id contains "05"
#   ./build.sh --clean    remove build/
#
# Commits are reproducible: fixed author, dates and no user git config, so
# building twice gives the same commit ids.
set -euo pipefail

root="$(cd "$(dirname "$0")" && pwd)"
out="$root/build"

if [[ "${1:-}" == "--clean" ]]; then
    rm -rf -- "$out"
    echo "removed $out"
    exit 0
fi
filter="${1:-}"

# no hooks, signing or templates from the user's config
export GIT_CONFIG_GLOBAL=/dev/null GIT_CONFIG_SYSTEM=/dev/null GIT_CONFIG_NOSYSTEM=1
export GIT_AUTHOR_NAME="tree-diff suite" GIT_AUTHOR_EMAIL="suite@tree-diff.invalid"
export GIT_COMMITTER_NAME="$GIT_AUTHOR_NAME" GIT_COMMITTER_EMAIL="$GIT_AUTHOR_EMAIL"

commit() { # <date> <message>
    GIT_AUTHOR_DATE="$1" GIT_COMMITTER_DATE="$1" git commit -q --allow-empty --no-verify -F - <<<"$2"
}

built=0
for dir in "$root"/cases/*/*/; do
    dir="${dir%/}"
    id="${dir#"$root"/cases/}"            # e.g. c/05-moved-and-modified
    [[ -n "$filter" && "$id" != *"$filter"* ]] && continue
    [[ -f "$dir/case.md" ]] || { echo "skip $id: no case.md" >&2; continue; }

    title="$(sed -n '1s/^# *//p' "$dir/case.md")"
    body="$(tail -n +2 "$dir/case.md")"
    repo="$out/$id"
    case "$repo" in "$out"/*) ;; *) echo "refusing to touch $repo" >&2; exit 1 ;; esac

    rm -rf -- "$repo"
    mkdir -p "$repo"
    (
        cd "$repo"
        git init -q -b main
        if [[ -d "$dir/old" ]]; then cp -R "$dir/old/." .; fi
        git add -A
        commit "2026-01-01T12:00:00Z" "Before: $title"
        # the new side replaces the old one entirely (files may go away)
        find . -mindepth 1 -maxdepth 1 ! -name .git -exec rm -rf -- {} +
        if [[ -d "$dir/new" ]]; then cp -R "$dir/new/." .; fi
        git add -A
        commit "2026-01-01T12:01:00Z" "$title
$body"
    )
    built=$((built + 1))
done

echo "built $built case repositories in $out"
