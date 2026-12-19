# A four-line function moves

**Rules:** M1

## What changed

`is_odd`, a four-line function, moves from `math.c` to `bits.c`.

## What tree-diff should show

`is_odd` as moved: it is small, but it is a whole function with its name.

## Expected

```expect
move math.c:8-11 -> bits.c:13-16
change moved is_odd
```
