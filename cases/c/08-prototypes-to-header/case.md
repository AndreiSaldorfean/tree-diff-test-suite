# Prototypes move to a header

**Rules:** M6

## What changed

Four prototypes move from `parser.c` into `parser.h`.

## What tree-diff should show

The four prototypes as moved.

## Expected

```expect
move parser.c:5-8 -> parser.h:6-9
```
