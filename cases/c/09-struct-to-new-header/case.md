# A struct moves to a new header

**Rules:** M1

## What changed

A struct definition moves from `link.c` into a new header, `link.h`.

## What tree-diff should show

The struct as moved.

## Expected

```expect
move link.c:5-12 -> link.h:5-12
```
