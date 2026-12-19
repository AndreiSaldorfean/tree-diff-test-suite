# A function moves out of an #ifdef

**Rules:** M1, M3

## What changed

`crc16_update` was inside `#ifdef CONFIG_CRC16` in `util.c`. It moves to `crc.c`; the `#ifdef` and `#endif` are dropped.

## What tree-diff should show

The function as moved; the `#ifdef`/`#endif` lines as deleted, not part of the move.

## Expected

```expect
move util.c:13-24 -> crc.c:5-16
```
