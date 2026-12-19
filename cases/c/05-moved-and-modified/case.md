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
