# A function moves to a file in another folder

**Rules:** M1

## What changed

`crc16_update` moves from `src/link.c` to `src/proto/frame.c`.

## What tree-diff should show

The function as moved, with the folders in both paths.

## Expected

```expect
move src/link.c:14-25 -> src/proto/frame.c:14-25
```
