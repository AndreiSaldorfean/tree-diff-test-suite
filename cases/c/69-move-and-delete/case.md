# One function moves, another is deleted

**Rules:** M1, C5

## What changed

`crc16_update` moves from `link.c` to `util.c`, and `link_recv` is deleted from `link.c`.

## What tree-diff should show

`crc16_update` as moved; `link_recv` as deleted, not moved.

## Expected

```expect
move link.c:14-25 -> util.c:12-23
change deleted link_recv
change moved crc16_update
```
