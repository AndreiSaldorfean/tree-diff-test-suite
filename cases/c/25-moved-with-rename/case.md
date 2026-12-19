# A function moves and renames a variable

**Rules:** M1, M4

## What changed

A function moves to another file and its local variable is renamed (`sum` -> `acc`) on the way.

## What tree-diff should show

The function as moved, the renamed variable as edits inside the move.

## Expected

```expect
move link.c:14-21 -> util.c:18-25
```
