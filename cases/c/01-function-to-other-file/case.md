# A function moves to another file

**Rules:** M1, M3

## What changed

The static function `crc16_update` moves, unchanged, from `link.c` to the end of `util.c`.

## What tree-diff should show

`crc16_update` as moved on both sides, each end linked to the other.

## Expected

```expect
move link.c:14-25 -> util.c:12-23
change moved crc16_update
unchanged link_init
```
