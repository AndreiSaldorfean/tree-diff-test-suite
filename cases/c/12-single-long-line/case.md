# One long line moves

**Rules:** M2

## What changed

One long, distinctive line moves two lines down.

## What tree-diff should show

That line as moved (or the two it jumped over).

## Expected

```expect
move setup.c:4-4 -> setup.c:6-6
or
move setup.c:5-6 -> setup.c:4-5
```
