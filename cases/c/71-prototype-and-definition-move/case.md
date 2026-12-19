# A function and its prototype move together

**Rules:** M1, M6

## What changed

`frame_checksum` moves from `link.c` to `util.c`, and its prototype from `link.h` to `util.h`.

## What tree-diff should show

Both as moved: the function and the one-line prototype, each to its own new file.

## Expected

```expect
move link.c:14-21 -> util.c:8-15
move link.h:10-10 -> util.h:9-9
```
