# C Programming Practical Works (PW1–PW6)

A collection of C programming practical works completed as part of the C Programming course at the National Higher School of Nanoscience and Nanotechnologies. The repository contains source code only (plus execution transcripts), organized by practical work.

**Student:** Hamadi Abdenour Tahar  
**Group:** MNE 02

## Repository contents

| Practical work | Topic | Main concepts |
|---|---|---|
| PW1–PW2 | Data acquisition, monitoring and storage classes | Numeric types, fixed-width integers, loops, conditions, `switch`, menus, power and energy calculations, operating limits |
| PW3 | Functions, modular programming and signal processing | Header/source files, arrays, functions, pointers, mean, RMS, min/max, peak-to-peak amplitude, moving average |
| PW4 | Data structures and hardware configuration | Arrays, strings, `struct`, `union`, pointers, `malloc`, `free`, linked lists and CRUD operations |
| PW5 | Signal searching and sorting algorithms | Linear search, binary search, bubble sort, selection sort, function pointers, comparison counting, GCD, LCM, fast exponentiation |
| PW6 | File handling for a datalogger | Text files, binary files, `fopen`, `fprintf`, `fscanf`, `fwrite`, structures and arrays of structures |

## Objectives and conclusions

### PW1–PW2 — Data Acquisition and Monitoring
**Objective:** Develop a menu-driven C program that collects measurement data, calculates electrical quantities, and checks operating values against predefined limits.

**Conclusion:** This work introduced data acquisition and monitoring through user input, calculations, and system-limit checks. It reinforced fixed-width integer types, loops, conditional statements, and `switch`-case structures, which are useful in embedded applications.

### PW3 — Modular Programming and Signal Processing
**Objective:** Organize a signal-processing problem into reusable functions and separate the program into a header file and source files.

**Conclusion:** This work applied functions, arrays, pointers, and modular programming to display signal samples, calculate mean and RMS values, determine minimum and maximum values, calculate peak-to-peak amplitude, and apply a moving-average filter. Separating declarations, implementations, and `main` improved readability and maintainability.

### PW4 — Data Structures and Hardware Configuration
**Objective:** Use different data structures in C to manage hardware devices and organize their configurations and settings.

**Conclusion:** This work practiced arrays and strings, structures and unions, pointers, dynamic memory allocation, and linked lists. The linked-list operations demonstrated how to add, display, search, modify, and delete device configurations while managing allocated memory.

### PW5 — Searching, Sorting and Algorithm Optimization
**Objective:** Explore searching and sorting methods, compare their operation counts, and apply additional mathematical algorithms in C.

**Conclusion:** This work implemented linear and binary search, bubble and selection sort, and function pointers for selecting algorithms. Counting comparisons helped illustrate algorithm behavior. GCD, LCM, and fast exponentiation extended the work to mathematical problem solving.

### PW6 — File Handling and Datalogger System
**Objective:** Develop a datalogger program that stores, reads, and manages measurement data using text files, binary files, and structures.

**Conclusion:** This work explored file creation, reading, writing, and closing with standard C file functions. Structures and arrays of structures organized sensor measurements, while binary writing with `fwrite` demonstrated another way to store records for later processing.

## Build and run

A C compiler such as GCC or Clang is required. Open the relevant `src` folder in CLion, or compile from a terminal.

### PW1–PW2
```bash
gcc -std=c11 -Wall -Wextra src/main.c -o pw12
./pw12
```

### PW3
```bash
gcc -std=c11 -Wall -Wextra src/main.c src/signal.c -lm -o pw3
./pw3
```

### PW4
Exercise 1 is a separate arrays-and-strings program. Exercises 2–4 are combined in `main.c`.
```bash
gcc -std=c11 -Wall -Wextra src/exercise1_arrays.c -o pw4_arrays
./pw4_arrays

gcc -std=c11 -Wall -Wextra src/main.c -o pw4_devices
./pw4_devices
```

### PW5
```bash
gcc -std=c11 -Wall -Wextra src/main.c src/fun.c -o pw5
./pw5
```

### PW6
Run the program from its project directory because it reads and writes files such as `sensor_data.txt`, `measurements.txt`, `PV_data.txt`, and `PV_data.bin`. A sample `sensor_data.txt` is included in `execution/`. Copy it beside the executable before running.
```bash
gcc -std=c11 -Wall -Wextra src/main.c -o pw6
./pw6
```

## Execution examples

The `execution/` directory in each practical work contains representative console transcripts and, where applicable, sample input/output data files. Actual results depend on the values entered at runtime.

## Notes

- The code is organized from the practical-work reports into separate folders.
- Minor transcription/compilation issues caused by PDF line wrapping were cleaned where identifiable. In PW4, the status validation condition uses `&&` so that only `0` or `1` is accepted; using `||` would make the validation loop impossible to exit.
- Some programs expect numeric input in the format shown by their prompts.
- PW6 requires a prepared `sensor_data.txt` input file in its working directory.

## License

These materials are shared for educational and portfolio purposes. Add a license file if you intend to grant others explicit reuse or redistribution rights.
