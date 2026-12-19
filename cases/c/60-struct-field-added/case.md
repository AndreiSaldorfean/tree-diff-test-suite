# A struct gains a field

**Rules:** C1

## What changed

`struct link` gains a `last_rx_ms` field.

## What tree-diff should show

`link` as modified, the new line as changed; the enum not listed.

## Expected

```expect
none
change modified link
unchanged link_state
lines chg new link.h:20
```
