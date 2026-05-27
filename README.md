<div align="center">

# PDG Day 05
### Epitech — Daily Programming Exercises | Year 2

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2025-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-11%2F17_tests-yellow?style=for-the-badge)

</div>

Day 05 focuses on building a custom `string_t` type in C that mimics C++ `std::string` behavior using function pointers bound to a struct. Every method is implemented as a standalone function and wired up at initialization time.

## Exercises

- **core** (`core.c`) — `string_init` allocates the string and wires all method pointers; `string_destroy` frees the underlying buffer.
- **assign** (`assign.c`) — `assign_c` and `assign_s` replace the current string content with a C string or another `string_t`.
- **append** (`append.c`) — `append_c` and `append_s` grow the buffer with `realloc` and concatenate a new string at the end.
- **at / clear / length** (`at_clear_length.c`) — `char_at_pos` returns the character at a given index; `clear` zeroes the buffer in place; `length` wraps `strlen`.
- **compare / copy / c\_str / empty** (`cmp_copy_c_empty.c`) — `compare_c/s` wraps `strcmp`; `copy` extracts a substring with bounds checking; `c_str` returns the raw pointer; `empty` checks for a zero-length string.
- **find** (`find.c`) — `find_c` and `find_s` locate a substring from a given offset using `strstr`, returning the absolute index.
- **insert** (`insert.c`) — `insert_c` and `insert_s` splice a string into the buffer at a given position by splitting head and tail, then reassembling.
- **to\_int / print** (`int_print.c`) — `to_int` converts the string to an integer with `atoi`; `print` writes it to stdout with `printf`.
- **split** (`split.c`) — `split_c` tokenizes the string by a separator into a `char **` array; `split_s` does the same returning a `string_t **` array.
- **join** (`join.c`) — `join_c` and `join_s` assemble a `string_t` from a null-terminated array of strings, inserting a delimiter between each element.

## Build & Run

```bash
gcc -Wall *.c -o string_demo
```

All sources share a single `string.h` header that defines the `string_t` struct and declares every method. The provided `Makefile` can also be used directly:

```bash
make
```

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
