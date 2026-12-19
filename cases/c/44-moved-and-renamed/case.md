# A function moves and is renamed

**Rules:** R3, M1

## What changed

`frame_checksum` moves from `link.c` to `util.c` and is renamed `checksum8`. The body is the same.

## What tree-diff should show

The function as moved, from `frame_checksum` to `checksum8`.

## Expected

```expect
move link.c:14-21 -> util.c:8-15
change renamed frame_checksum -> checksum8
```
