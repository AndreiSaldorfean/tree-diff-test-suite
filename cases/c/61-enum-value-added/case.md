# An enum gains a value

**Rules:** C1

## What changed

`enum link_state` gains `LINK_CLOSED`.

## What tree-diff should show

`link_state` as modified; the struct not listed.

## Expected

```expect
none
change modified link_state
unchanged link
lines chg new link.h:13
```
