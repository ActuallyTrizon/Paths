# C++

## What is C++?

C++ is C with many more tools. It adds objects, safe text, and ready-made parts.
C++ is compiled, so you compile the file and then run the program.
If you know C, most of C++ will look familiar. The biggest change is that C++ gives you `std::string` and `std::cout`.

## Run the example

You need a C++ compiler, for example G++.

```bash
cd C++
g++ introduction.cpp -o introduction
./introduction
```

On Windows, use `introduction.exe` instead of `./introduction`.

## How the example works

Read `introduction.cpp` from top to bottom.

- `#include <iostream>` brings in `std::cout`, which prints text.
- `#include <string>` brings in `std::string`, a safe text type.
- `#include <thread>` and `#include <chrono>` bring in the wait tools.
- `void wait(int ms)` is a small function that waits. It keeps `main` easy to read.
- `std::string me = "Trizon";` makes a text variable. It grows to fit your text.
- `std::cout << "..." << me << std::endl;` prints text and a new line.
- `std::this_thread::sleep_for(...)` waits 4000 milliseconds (4 seconds).
- `for (int i = 0; i < 6; i++) { ... }` runs the code inside the braces 6 times.

## Good to know

- C++ files end in `.cpp`.
- Unlike C, `std::string` remembers its own size. You do not need to count characters.
- `std::endl` prints a new line and makes the text show now.
