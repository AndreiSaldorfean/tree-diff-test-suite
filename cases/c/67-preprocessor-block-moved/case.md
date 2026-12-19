# An #if/#else block moves to a header

**Rules:** M6

## What changed

A seven-line `#if defined(CONFIG_UART_DEBUG) ... #else ... #endif` block of macros moves from `link.c` to `debug.h`; `link.c` includes `debug.h` instead.

## What tree-diff should show

The seven lines as moved; the new `#include` as an added line.

## Expected

```expect
move link.c:5-11 -> debug.h:10-16
lines chg new link.c:4
```
