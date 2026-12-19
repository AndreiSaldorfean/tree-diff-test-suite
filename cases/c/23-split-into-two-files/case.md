# A file split in three

**Rules:** M1, M10

## What changed

Two functions leave `link.c`, one to `crc.c` and one to `stats.c`.

## What tree-diff should show

Both functions as moved, each to its own file.

## Expected

```expect
move link.c:5-16 -> crc.c:3-14
move link.c:27-33 -> stats.c:3-9
```
