# A function moves down its file

**Rules:** M2

## What changed

A function moves from the top of `link.c` to the bottom.

## What tree-diff should show

Only that function as moved, not the functions it jumped over.

## Expected

```expect
move link.c:5-16 -> link.c:38-49
```
