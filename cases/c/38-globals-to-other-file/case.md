# Four globals move to another file

**Rules:** M6

## What changed

Four `static` counters move from `link.c` to `stats.c`, above the function that uses them.

## What tree-diff should show

The four lines as moved.

## Expected

```expect
move link.c:5-8 -> stats.c:5-8
```
