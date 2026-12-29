# Day 7 — Strings in C++

This folder contains the five C++ programming assignments completed during Day 7.

## Files

1. `Assignment_01_String_Length.cpp` — Reads a complete line and counts its characters with a loop. Spaces are included.
2. `Assignment_02_Count_Vowels.cpp` — Counts lowercase and uppercase vowels.
3. `Assignment_03_Reverse_String.cpp` — Prints a string in reverse using a loop (without a built-in reverse function).
4. `Assignment_04_Combine_Strings.cpp` — Reads two strings and combines them with a space between them.
5. `Assignment_05_Embedded_Command_Processor.cpp` — Processes `LED_ON`, `LED_OFF`, and `STATUS` commands.

## Compile and run

Compile one assignment at a time with a C++ compiler such as `g++`:

```bash
g++ -std=c++17 Assignment_01_String_Length.cpp -o assignment1
./assignment1
```

Replace the source filename and output name to run another assignment. On Windows, run the generated `.exe` file instead of `./assignment1`.

## Concepts practised

- `std::string` and `getline()`
- String length and indexing
- Loops and nested loops
- Character comparison
- String concatenation with `+`
- String comparison with `==`
- Basic command processing, related to UART command handling in embedded systems

## Note

Assignment 2 includes the correction discussed during evaluation: it checks both uppercase and lowercase vowels and prints `The total number of vowels`.
