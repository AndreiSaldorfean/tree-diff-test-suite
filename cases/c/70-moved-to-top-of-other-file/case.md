# A function moves to the top of another file

**Rules:** M1

## What changed

`crc16_update` moves from `link.c` to the top of `util.c`, above the function already there.

## What tree-diff should show

`crc16_update` as moved; `frame_checksum` in `util.c` unchanged.

## Expected

```expect
move link.c:14-25 -> util.c:3-14
unchanged frame_checksum
```
