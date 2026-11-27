# C++ Practical Sessions – Weeks 2 to 10

One folder per week. Each folder holds one `.cpp` file per activity (named after the file the guide asks you to create) plus an `ANSWERS.md` with the analysis / evaluation / reflection answers.

| Folder | Programs |
|---|---|
| week02-variables-datatypes-io | score_calculator.cpp (+ error_hunt_examples.md) |
| week03-conditionals | event_eligibility, nested_paths, menu_ifelse, menu_switch, grade_calculator, grade_calculator_multi_student |
| week04-loops | sum_numbers, break_continue, validation_while, validation_dowhile, multiplication_table |
| week05-functions-scope | swap_by_value, variable_scope, recursion_factorial, geometry_library |
| week06-arrays-strings | linear_search, row_major, cstring_version, stdstring_version, score_analyzer |
| week07-pointers-dynamic-memory | pointer_arithmetic, pointers_vs_references, memory_leaks, dynamic_array |
| week08-oop-basics | encapsulation, stack_vs_heap, evaluate_design, bank_account |
| week09-inheritance-polymorphism | inheritance, virtual_functions, abstract_classes, polymorphic_drawing |
| week10-file-io-exceptions | file_io_basics, unhandled_error, return_vs_exception, robust_csv (+ numbers.txt, students.csv) |

## Compile and run
```bash
cd week04-loops
g++ -std=c++17 sum_numbers.cpp -o sum_numbers
./sum_numbers
```
Week 10 programs read their data files from the current directory, so run them from inside `week10-file-io-exceptions`.

## Notes
- Every program was compiled with `g++ -Wall -Wextra` (no warnings) and run with test inputs.
- Small fixes vs. the printed guides are listed in the relevant `ANSWERS.md`: Week 2 missing `<<`, Week 3 grade test table (83 → B), Week 7 `DynamicArray` copy safety.
- Optional challenges included: Week 3 (messages, multiple students), Week 5 (square, perimeter, "calculate all"), Week 5 swap-by-reference, Week 6 column-major traversal. Other challenges are described in `ANSWERS.md`.
