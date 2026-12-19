# Two functions swap files

**Rules:** M1

## What changed

`frame_checksum` goes from `a.c` to `b.c` and `crc16_update` from `b.c` to `a.c`, each to the other's place.

## What tree-diff should show

Both functions as moved, each linked to its own new place.

## Expected

```expect
move a.c:8-15 -> b.c:13-20
move b.c:13-24 -> a.c:8-19
```
