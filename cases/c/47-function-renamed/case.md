# A function is renamed in place

**Rules:** R1

## What changed

`scale_reading` is renamed `raw_to_percent`. Its body and its place don't change.

## What tree-diff should show

`scale_reading` as renamed to `raw_to_percent`, not deleted and added; no moves.

## Expected

```expect
none
change renamed scale_reading -> raw_to_percent
unchanged parse_pid
```
