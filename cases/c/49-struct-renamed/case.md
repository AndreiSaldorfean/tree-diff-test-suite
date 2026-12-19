# A struct is renamed

**Rules:** R1

## What changed

`struct pid_value` is renamed `struct pid_reading`. Its fields don't change.

## What tree-diff should show

The struct as renamed; no moves.

## Expected

```expect
none
change renamed pid_value -> pid_reading
```
