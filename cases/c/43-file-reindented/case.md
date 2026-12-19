# A file goes from tabs to spaces

**Rules:** M8, C2

## What changed

Every line of `ring.c` that was indented with tabs is indented with four spaces instead. No code changes.

## What tree-diff should show

No moves and no code changes: the indented lines as whitespace-only (`ws`), the functions as `formatting`.

## Expected

```expect
none
change formatting ring_put
change formatting ring_get
lines ws new ring.c:15-21
lines ws old ring.c:15-21
```
