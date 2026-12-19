# What tree-diff should show

These are the rules the cases check. Every case names the rules it is about
(`Rules: M1, R2`), so a failing case points back to a sentence here.

This file is the specification: if a rule is wrong, fix the rule, then the
cases that cite it.

The words used below:

- **entity**: something tree-diff knows by name. In C: a function, struct,
  union, enum or typedef. Anything else (`#include`, `#define`, prototypes,
  globals, comments between functions) is **top-level code**.
- **the view**: the side-by-side diff of one file (what Graphite draws), built
  by `tree_diff::view::build_views`. Each line of both sides sits in one block:
  `eq` (same), `ws` (only whitespace differs), `fmt` (same tokens, different line
  breaks), `chg` (changed) or `mov` (moved).
- **the change list**: tree-diff's list of entity changes (`tree-diff --json`,
  `changes`), each with a category: `moved`, `moved-within`, `renamed`,
  `modified`, `comments`, `formatting`, `added`, `deleted`, `toplevel`.

## V: the view holds together

- **V1.** Every line of both sides of every file shows exactly once in the view:
  none is missing and none shows twice. *(Checked on every case.)*

## M: moved code

- **M1.** Code that leaves one file and lands in another shows as moved on both
  sides (`mov`), and each end links to the other.
- **M2.** Code that moves within a file shows as moved, but only the code that
  moved. When either of two parts could be "the one that moved" (two functions
  swapped), either answer is right, but only one of them shows.
- **M3.** A moved entity moves whole: its leading comment, its signature and its
  closing brace go with it.
- **M4.** Code that moved and was edited on the way still shows as moved. The
  edit shows inside the move; it does not turn the move into a deletion plus
  an insertion.
- **M5.** Part of a function can move: a block, a loop or a `case` moved
  within its function, into another function, or into another file.
- **M6.** Top-level code moves too: prototypes, `#define`s, globals and tables.
- **M7.** A copy is not a move: when the original stays, nothing shows as moved.
- **M8.** Code that stays in place is not moved, even when it is re-indented or
  wrapped in a new block.
- **M9.** Lines that look alike are not a move: short, repeated lines (`break;`,
  `}`, `return 0;`) or a few shared lines in otherwise different code.
- **M10.** When files are split, merged or renamed, the code that stays with
  its file (as git pairs the files) is not moved. Only what changes files is.

## R: renames

- **R1.** An entity with the same body under a new name is renamed, not
  deleted and added.
- **R2.** A file git sees as renamed is one file: its lines compare against the
  old file, and its unchanged lines are `eq`.
- **R3.** An entity can be renamed and moved at once; it shows as moved.

## C: changes in place

- **C1.** An entity whose code changed is `modified`. Entities that didn't
  change are not listed.
- **C2.** A change of whitespace only (indentation, spaces) is not a code
  change: its lines are `ws`, and the entity is `formatting`.
- **C3.** A change of comments only is `comments`, not `modified`.
- **C4.** Code re-flowed over different lines, same tokens, is `fmt` and
  `formatting`.
- **C5.** An added entity is `added` and a removed one `deleted`; their
  neighbours are not touched.
- **C6.** A change of signature (parameters, return type, `static`) is
  `modified`, on the same entity.
- **C7.** Changes outside entities (includes, macros, globals) are top-level
  changes, and they don't mark the entities around them.

## F: refactorings

- **F1.** Code taken out of a function into a new function is `extracted`.
- **F2.** A function whose body is pasted into its caller, and removed, is
  `inlined`.
