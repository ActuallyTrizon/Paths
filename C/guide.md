# C

## What is C?

C is a small and old compiled language. Many systems and other languages are built on it.
C gives you a lot of control and does not hold your hand. That makes it a good language to learn what a computer really does.

## Run the example

You need a C compiler, for example GCC.

```bash
cd C
gcc introduction.c -o introduction
./introduction
```

On Windows, use `introduction.exe` instead of `./introduction`.

## How the example works

Read `introduction.c` from top to bottom.

- `#include <stdio.h>` brings in `printf`, which prints text.
- `#include <unistd.h>` brings in `usleep`, which waits. This header is not on Windows.
- `int main()` is the function that starts the program.
- `char me[8] = "Trizon";` makes a text variable. The number 8 is the space for the text, including the hidden end mark.
- `printf("... %s ...", me)` prints text. `%s` is replaced by `me`.
- `fflush(stdout)` makes the text show now, before the program waits.
- `usleep(4000000)` waits 4000000 microseconds (4 seconds).
- `for (int i = 0; i < 6; i++) { ... }` runs the code inside the braces 6 times.

## Good to know

- C files end in `.c`.
- C does not check the size of your text for you. Keep the number in `char me[8]` big enough for your text.
- C does not wait between prints by itself. That is why the example waits with `usleep`.
