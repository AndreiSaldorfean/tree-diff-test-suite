# A function is renamed and edited

**Rules:** R1, C1

## What changed

`scale_reading` is renamed `raw_to_percent`, and its division now rounds (`(v + 127) / 255`).

## What tree-diff should show

`scale_reading` as renamed to `raw_to_percent` (and modified); no moves.

## Expected

```expect
none
change renamed scale_reading -> raw_to_percent
change modified raw_to_percent
```
