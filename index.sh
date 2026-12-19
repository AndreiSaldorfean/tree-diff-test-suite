#!/usr/bin/env bash
# Writes CASES.md: every case with its title and rules, read from case.md.
set -euo pipefail
cd "$(dirname "$0")"

{
    echo "# Cases"
    echo
    echo "Written by \`./index.sh\` from each case's \`case.md\`. Rules are in [SPEC.md](SPEC.md)."
    for lang in cases/*/; do
        lang="${lang%/}"
        echo
        echo "## ${lang#cases/}"
        echo
        echo "| case | what | rules |"
        echo "|---|---|---|"
        for dir in "$lang"/*/; do
            dir="${dir%/}"
            [[ -f "$dir/case.md" ]] || continue
            title="$(sed -n '1s/^# *//p' "$dir/case.md")"
            rules="$(sed -n 's/^\*\*Rules:\*\* *//p' "$dir/case.md" | head -1)"
            echo "| [$(basename "$dir")]($dir/case.md) | $title | $rules |"
        done
    done
} > CASES.md
echo "wrote CASES.md"
