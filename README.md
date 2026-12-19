# tree-diff-test-suite

Test cases for [tree-diff](https://github.com/AndreiSaldorfean/tree-diff), the
move-aware semantic diff. Each case is one small, real change to C code, plus
what tree-diff should show for it, written so that a person can check both.

The cases are the specification in practice. [SPEC.md](SPEC.md) states the
rules in words, and every case names the rules it checks. [CASES.md](CASES.md)
lists the cases.

## Layout

```
SPEC.md                      the rules (M1, R2, C3, …)
CASES.md                     the list of cases (./index.sh writes it)
cases/c/05-moved-and-modified/
    case.md                  what changed, what should show, the expectation
    old/                     the files before the change
    new/                     the files after it
build.sh                     makes a git repository of every case
build/                       …here (not committed)
```

## Looking at the cases in Graphite

```sh
./build.sh                   # all cases; ./build.sh 05 for one
graphite build               # open the folder in the Repositories pane
```

`build.sh` turns each case into a real git repository with two commits:

1. `Before: <title>` holds the files of `old/`.
2. `<title>` holds `new/`. Its message is the case's `case.md`, so the
   expectation is right there with the diff.

The builds are reproducible: a fixed author and fixed dates, and no user git
config. Building twice gives the same commit ids.

Why generate the repositories instead of committing them? Git can't store a
repository inside another one. A nested `.git` folder is recorded as a bare
pointer to a commit (a "gitlink", what submodules use), and none of its files
are stored, so GitHub would show empty folders. Plain `old/` and `new/` folders
can be read and reviewed on GitHub; the repositories are one command away.

## Running the suite against tree-diff

The suite is tree-diff's `tests/suite` submodule:

```sh
cd tree-diff
cargo test --release --test suite -- --nocapture       # every case
SUITE_CASE=05 cargo test --release --test suite -- --nocapture
TREE_DIFF_SUITE=../tree-diff-test-suite cargo test --release --test suite   # a local checkout
```

A full run writes `tests/suite-report.md` in tree-diff. It has one row per case.
For each failure it shows the problems, the expectation and what tree-diff
showed, in the same notation. Cases that fail today are listed, with a note, in
tree-diff's `tests/suite-known-failures.txt`. Any other failure fails the test,
and so does a listed case that starts to pass, which keeps the list honest.

## A case

`case.md` has a title, the rules, two short paragraphs and an `expect` block:

````markdown
# A function moves and gains a line

**Rules:** M1, M4

## What changed

A function moves from `link.c` to `rx.c` and gains a line on the way.

## What tree-diff should show

The whole function as moved, with the new line shown as an edit inside the move.

## Expected

```expect
move link.c:14-25 -> rx.c:12-24
```
````

### The expect language

Line numbers start at 1 and ranges include both ends (`14-25`). Lines starting
with `#` are comments.

| line | means |
|---|---|
| `move a.c:14-25 -> b.c:12-24` | Lines 14-25 of the old `a.c` show as moved, and so do lines 12-24 of the new `b.c`. If tree-diff links the move (cross-file moves do), the link goes from inside one range to inside the other. |
| `none` | Nothing shows as moved. (Writing no `move` line means the same; `none` says it on purpose.) |
| `or` | Starts another set of `move` lines. The set that fits best is judged. Used when either of two answers is right (two swapped functions). |
| `mode some` | Any non-empty subset of the `move` lines may show, each one whole (functions sorted: which ones count as moved is up to the diff). |
| `change <category> <name>` | The change list has `<name>` with that category or tag: `moved`, `moved-within`, `renamed`, `modified`, `comments`, `formatting`, `added`, `deleted`. |
| `change renamed <old> -> <new>` | …and it was renamed from `<old>` to `<new>`. |
| `change toplevel <file>` | The file's top-level code (includes, macros, globals) changed. |
| `unchanged <name>` | `<name>` is not in the change list, or only as unchanged. |
| `fragment <kind> <from> -> <to>` | A part of `<from>` went to `<to>`: `extracted`, `inlined` or `moved-block`. |
| `lines <kind> <old\|new> a.c:3-5` | Every non-blank line of the range sits in a block of that kind: `eq`, `ws`, `fmt`, `chg` or `mov`. |
| `file <status> <path> [-> <path>]` | The file pair has that status: `added`, `deleted`, `modified`, `renamed`. |

### How a case is judged

The runner commits `old/` and then `new/` in a scratch repository. It analyses
the second commit the way Graphite does, git's rename detection included, and
checks:

1. **The view holds together (V1).** Every line of every file shows exactly
   once.
2. **Moves are exact.** The lines shown as moved must be the ones the `move`
   lines name, no fewer and no more. Blank lines don't count either way. No
   `move` line means no move may show. Each link tree-diff draws must go from
   inside an expected old range to inside the matching new range.
3. **Every other line is a claim** (`change`, `unchanged`, `fragment`, `lines`,
   `file`) that must hold. The other changes tree-diff lists are not judged, but
   the report shows them.

A wrong line number in a case (past the end of its file, or naming a file that
isn't there) is reported as a case error, not as a tree-diff bug.

## Adding a case

1. Make `cases/c/NN-short-name/` with `old/`, `new/` and `case.md` (copy one).
2. Write the expectation from what *should* show, before you run tree-diff.
3. Cite the rules. If no rule covers it, add one to SPEC.md.
4. Run `./index.sh` and `./build.sh NN`, then look at it in Graphite.
5. Run the suite in tree-diff. If the case fails because of a tree-diff bug,
   add it to `tests/suite-known-failures.txt` with a note.

Only C for now. Another language gets its own folder: `cases/rust/…`.
