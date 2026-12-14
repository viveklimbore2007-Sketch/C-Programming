# Recursive Pattern Programs in C

Five small C programs that print number, symbol and letter patterns using recursion instead of loops.

**Author:** Vivek Vilas Limbore

## Programs

| File | Description | Input | Output |
|---|---|---|---|
| `program32_1.c` | Prints `*` N times | `5` | `*  *  *  *  *` |
| `program32_2.c` | Prints numbers from 1 to N | `5` | `1  2  3  4  5` |
| `program32_3.c` | Prints numbers from N down to 1 | `5` | `5  4  3  2  1` |
| `program32_4.c` | Prints capital letters from `A` to the given letter | `E` | `A  B  C  D  E` |
| `program32_5.c` | Prints small letters from `a` to the given letter | `e` | `a  b  c  d  e` |

Output values are separated by tabs.

## How to Compile and Run

You need a C compiler such as GCC.

```bash
gcc program32_1.c -o program32_1
./program32_1
```

On Windows, run `program32_1.exe` instead. Replace `1` with `2` to `5` for the other programs.

Example:

```text
Enter number : 5
*	*	*	*	*
```

## How the Recursion Works

Each program has a `Display()` function that prints one item and then calls itself. It stops when its condition becomes false (the base case).

- **Programs 1, 2, 4 and 5** use a `static` counter, which keeps its value between recursive calls. The counter goes up until it passes the input.
- **Program 3** needs no static variable. It decreases the parameter itself until it reaches `0`.

For example, `Display(3)` in `program32_3.c` runs like this:

```text
Display(3)  -> prints 3
  Display(2)  -> prints 2
    Display(1)  -> prints 1
      Display(0)  -> stops
```

## Limitations

- **Letter case matters.** Use a capital letter for `program32_4.c` and a small letter for `program32_5.c`. The header comment in `program32_5.c` shows input `E`, but that prints nothing; enter `e`.
- A small letter in `program32_4.c` (such as `e`) prints `A` to `Z`, some symbols, and then `a` to `e`.
- The `static` counters are never reset, so `Display()` in programs 1, 2, 4 and 5 works correctly only once per run.
- Input is not validated. Zero or negative numbers print nothing, and very large numbers may cause a stack overflow.
