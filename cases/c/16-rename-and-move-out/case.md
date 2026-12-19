# A file is renamed and a function leaves it

**Rules:** M1, M10, R2

## What changed

`link.c` is renamed to `transport.c`, and `frame_checksum` moves out of it into `util.c`. The rest of the renamed file is not moved code.

## What tree-diff should show

`frame_checksum` as moved; the file as renamed, its other lines unchanged.

## Expected

```expect
move link.c:14-21 -> util.c:16-23
file renamed link.c -> transport.c
```
