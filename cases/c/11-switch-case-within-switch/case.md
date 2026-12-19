# A case moves within its switch

**Rules:** M2, M5

## What changed

One `case` of a switch moves up, next to the first case (as in libobd2.c).

## What tree-diff should show

That case as moved (or the cases it jumped over).

## Expected

```expect
move svc.c:19-21 -> svc.c:12-14
or
move svc.c:12-18 -> svc.c:15-21
```
