# A function moves to a new file

**Rules:** M1

## What changed

A function moves out of `link.c` into a new file, `checksum.c`.

## What tree-diff should show

The function as moved; `checksum.c` is a new file.

## Expected

```expect
move link.c:14-21 -> checksum.c:3-10
```
