# Functions sorted by name

**Rules:** M2

## What changed

Five functions are reordered alphabetically. Some stay in place and some move; which ones move is up to the diff, so any moved function must go to its own new place.

## What tree-diff should show

Some of the functions as moved, each linked to its own new place.

## Expected

```expect
mode some
move link.c:5-14 -> link.c:34-43
move link.c:16-22 -> link.c:45-51
move link.c:24-31 -> link.c:5-12
move link.c:33-38 -> link.c:27-32
move link.c:40-51 -> link.c:14-25
```
