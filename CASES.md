# Cases

Written by `./index.sh` from each case's `case.md`. Rules are in [SPEC.md](SPEC.md).

## c

| case | what | rules |
|---|---|---|
| [01-function-to-other-file](cases/c/01-function-to-other-file/case.md) | A function moves to another file | M1, M3 |
| [02-function-to-new-file](cases/c/02-function-to-new-file/case.md) | A function moves to a new file | M1 |
| [03-function-down-within-file](cases/c/03-function-down-within-file/case.md) | A function moves down its file | M2 |
| [04-two-functions-swapped](cases/c/04-two-functions-swapped/case.md) | Two functions swap places | M2 |
| [05-moved-and-modified](cases/c/05-moved-and-modified/case.md) | A function moves and gains a line | M1, M4 |
| [06-block-within-function](cases/c/06-block-within-function/case.md) | An if-block moves within its function | M2, M5 |
| [07-extract-helper](cases/c/07-extract-helper/case.md) | Code extracted into a helper | M5, F1 |
| [08-prototypes-to-header](cases/c/08-prototypes-to-header/case.md) | Prototypes move to a header | M6 |
| [09-struct-to-new-header](cases/c/09-struct-to-new-header/case.md) | A struct moves to a new header | M1 |
| [10-macros-to-header](cases/c/10-macros-to-header/case.md) | #defines move to a header | M6 |
| [11-switch-case-within-switch](cases/c/11-switch-case-within-switch/case.md) | A case moves within its switch | M2, M5 |
| [12-single-long-line](cases/c/12-single-long-line/case.md) | One long line moves | M2 |
| [13-functions-sorted](cases/c/13-functions-sorted/case.md) | Functions sorted by name | M2 |
| [14-moved-with-other-edits](cases/c/14-moved-with-other-edits/case.md) | A move next to an unrelated edit | M1, C1 |
| [15-part-of-function-to-other-file](cases/c/15-part-of-function-to-other-file/case.md) | A loop moves into a new function in another file | M5, F1 |
| [16-rename-and-move-out](cases/c/16-rename-and-move-out/case.md) | A file is renamed and a function leaves it | M1, M10, R2 |
| [17-moved-into-ifdef](cases/c/17-moved-into-ifdef/case.md) | A function moves into an #ifdef | M1, M4 |
| [18-to-header-as-static-inline](cases/c/18-to-header-as-static-inline/case.md) | A function moves to a header as static inline | M1, M3, M4 |
| [19-no-move-reindented](cases/c/19-no-move-reindented/case.md) | Code wrapped in an if block | M8 |
| [20-no-move-copied](cases/c/20-no-move-copied/case.md) | A function is copied | M7 |
| [21-no-move-lookalike](cases/c/21-no-move-lookalike/case.md) | A function replaced by a lookalike elsewhere | M9 |
| [22-no-move-repeated-lines](cases/c/22-no-move-repeated-lines/case.md) | A switch gains a case | M9 |
| [23-split-into-two-files](cases/c/23-split-into-two-files/case.md) | A file split in three | M1, M10 |
| [24-two-files-merged](cases/c/24-two-files-merged/case.md) | Two files merged into one | M1, M10 |
| [25-moved-with-rename](cases/c/25-moved-with-rename/case.md) | A function moves and renames a variable | M1, M4 |
| [26-moved-with-doc-comment](cases/c/26-moved-with-doc-comment/case.md) | A function moves with its doc comment | M1, M3 |
| [27-two-functions-moved-together](cases/c/27-two-functions-moved-together/case.md) | Two neighbouring functions move together | M1 |
| [28-function-up-within-file](cases/c/28-function-up-within-file/case.md) | A function moves up its file | M2 |
| [29-table-to-other-file](cases/c/29-table-to-other-file/case.md) | A lookup table moves to another file | M6 |
| [30-enum-to-header](cases/c/30-enum-to-header/case.md) | An enum moves to a header | M1 |
| [31-typedef-to-header](cases/c/31-typedef-to-header/case.md) | A typedef struct moves to a header | M1 |
| [32-loop-into-other-function](cases/c/32-loop-into-other-function/case.md) | A loop moves into the next function | M5 |
| [33-moved-with-several-edits](cases/c/33-moved-with-several-edits/case.md) | A function moves and is edited in three places | M1, M4 |
| [34-inline-function-between-headers](cases/c/34-inline-function-between-headers/case.md) | A static inline function moves between headers | M1 |
| [35-move-next-to-an-edit](cases/c/35-move-next-to-an-edit/case.md) | A function moves down past an edited one | M2, C1 |
| [36-tiny-function-moved](cases/c/36-tiny-function-moved/case.md) | A four-line function moves | M1 |
| [37-one-of-seven-moves](cases/c/37-one-of-seven-moves/case.md) | One of seven functions moves to the end | M2 |
| [38-globals-to-other-file](cases/c/38-globals-to-other-file/case.md) | Four globals move to another file | M6 |
| [39-moved-out-of-ifdef](cases/c/39-moved-out-of-ifdef/case.md) | A function moves out of an #ifdef | M1, M3 |
| [40-moved-between-directories](cases/c/40-moved-between-directories/case.md) | A function moves to a file in another folder | M1 |
| [41-copied-then-original-edited](cases/c/41-copied-then-original-edited/case.md) | A function is copied, then the original edited | M7, C1, C5 |
| [42-twin-function-deleted](cases/c/42-twin-function-deleted/case.md) | One of two twin functions is deleted | M9, C5 |
| [43-file-reindented](cases/c/43-file-reindented/case.md) | A file goes from tabs to spaces | M8, C2 |
| [44-moved-and-renamed](cases/c/44-moved-and-renamed/case.md) | A function moves and is renamed | R3, M1 |
| [45-file-renamed](cases/c/45-file-renamed/case.md) | A file is renamed, nothing else | R2 |
| [46-file-renamed-and-edited](cases/c/46-file-renamed-and-edited/case.md) | A file is renamed and one function edited | R2, C1 |
| [47-function-renamed](cases/c/47-function-renamed/case.md) | A function is renamed in place | R1 |
| [48-function-renamed-and-edited](cases/c/48-function-renamed-and-edited/case.md) | A function is renamed and edited | R1, C1 |
| [49-struct-renamed](cases/c/49-struct-renamed/case.md) | A struct is renamed | R1 |
| [50-one-line-edited](cases/c/50-one-line-edited/case.md) | One line of one function changes | C1 |
| [51-spaces-inside-lines](cases/c/51-spaces-inside-lines/case.md) | Spaces change inside two lines | C2 |
| [52-comments-only](cases/c/52-comments-only/case.md) | Only comments change | C3 |
| [53-call-reflowed](cases/c/53-call-reflowed/case.md) | A long call is split over three lines | C4 |
| [54-function-added](cases/c/54-function-added/case.md) | A function is added | C5 |
| [55-function-deleted](cases/c/55-function-deleted/case.md) | A function is deleted | C5 |
| [56-parameter-added](cases/c/56-parameter-added/case.md) | A function gains a parameter | C6 |
| [57-made-static](cases/c/57-made-static/case.md) | A function becomes static | C6 |
| [58-macro-changed](cases/c/58-macro-changed/case.md) | A #define's value changes | C7 |
| [59-include-added](cases/c/59-include-added/case.md) | An #include is added | C7 |
| [60-struct-field-added](cases/c/60-struct-field-added/case.md) | A struct gains a field | C1 |
| [61-enum-value-added](cases/c/61-enum-value-added/case.md) | An enum gains a value | C1 |
| [62-blank-lines-added](cases/c/62-blank-lines-added/case.md) | Blank lines are added between functions | C1, C2 |
| [63-brace-on-own-line](cases/c/63-brace-on-own-line/case.md) | A brace moves to its own line | C4 |
| [64-helper-inlined](cases/c/64-helper-inlined/case.md) | A helper is inlined into its caller | M5, F2 |
| [65-two-helpers-extracted](cases/c/65-two-helpers-extracted/case.md) | Two parts of a function become helpers in another file | M4, M5, F1 |
| [66-multiline-macro-to-header](cases/c/66-multiline-macro-to-header/case.md) | A multi-line macro moves to a header | M6 |
| [67-preprocessor-block-moved](cases/c/67-preprocessor-block-moved/case.md) | An #if/#else block moves to a header | M6 |
| [68-functions-swap-files](cases/c/68-functions-swap-files/case.md) | Two functions swap files | M1 |
| [69-move-and-delete](cases/c/69-move-and-delete/case.md) | One function moves, another is deleted | M1, C5 |
| [70-moved-to-top-of-other-file](cases/c/70-moved-to-top-of-other-file/case.md) | A function moves to the top of another file | M1 |
| [71-prototype-and-definition-move](cases/c/71-prototype-and-definition-move/case.md) | A function and its prototype move together | M1, M6 |
| [72-long-function-moved](cases/c/72-long-function-moved/case.md) | A 43-line state machine moves | M1, M9 |
