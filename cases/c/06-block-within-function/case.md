# An if-block moves within its function

**Rules:** M2, M5

## What changed

An `if` block inside a function moves below the three statements that followed it. Either the block or the three statements can be the moved part.

## What tree-diff should show

One of the two as moved, the rest unchanged.

## Expected

```expect
move session.c:8-14 -> session.c:11-17
or
move session.c:15-17 -> session.c:8-10
```
