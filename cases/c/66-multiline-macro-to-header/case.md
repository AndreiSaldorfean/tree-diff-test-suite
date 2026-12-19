# A multi-line macro moves to a header

**Rules:** M6

## What changed

`LINK_CHECK`, a six-line `do { } while (0)` macro with `\` continuations, moves from `link.c` to `link.h`.

## What tree-diff should show

All six lines of the macro as moved.

## Expected

```expect
move link.c:5-10 -> link.h:15-20
```
