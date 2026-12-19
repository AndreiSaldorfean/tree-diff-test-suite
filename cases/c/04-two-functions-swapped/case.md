# Two functions swap places

**Rules:** M2

## What changed

`link_send` and `link_recv` swap places. Either one may be the one that moved (git does the same), so both answers are right.

## What tree-diff should show

One of the two functions as moved (either), and nothing else.

## Expected

```expect
mode some
move link.c:14-23 -> link.c:27-36
move link.c:25-36 -> link.c:14-25
```
