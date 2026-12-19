# A static inline function moves between headers

**Rules:** M1

## What changed

`be32` moves from `util.h` to `bytes.h`. Its body spans two lines.

## What tree-diff should show

`be32` as moved.

## Expected

```expect
move util.h:13-17 -> bytes.h:14-18
```
