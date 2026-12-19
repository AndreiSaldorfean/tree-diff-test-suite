# A function is copied, then the original edited

**Rules:** M7, C1, C5

## What changed

`frame_checksum` is copied into `util.c` as it was. The original in `link.c` stays in its place and changes one line (the sum is inverted).

## What tree-diff should show

No moves: the original stayed (modified), and `util.c` gained a copy (added).

## Expected

```expect
none
change modified frame_checksum
change added frame_checksum
```
