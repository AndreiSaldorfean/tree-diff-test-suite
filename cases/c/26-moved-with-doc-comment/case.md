# A function moves with its doc comment

**Rules:** M1, M3

## What changed

`crc16_update` and the block comment above it move from `link.c` to the end of `util.c`.

## What tree-diff should show

The comment and the function as one move: the comment goes with its function.

## Expected

```expect
move link.c:14-29 -> util.c:12-27
change moved crc16_update
```
