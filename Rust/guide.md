# Rust

## What is Rust?

Rust is a compiled language. You write a file, compile it, and get a program you can run.
Rust is strict about memory and mistakes. The compiler often stops you early. This feels hard at first, but it saves time later.

Rust is a good language to learn how programs work, and it is used for fast and safe software.

## Run the example

You need Rust installed (for example from https://rustup.rs).

```bash
cd Rust
rustc introduction.rs -o introduction
./introduction
```

On Windows, use `introduction.exe` instead of `./introduction`.

## How the example works

Read `introduction.rs` from top to bottom.

- `use std::thread::sleep;` brings in a function. `use` is like `#include` in C.
- `fn main()` is the function that starts the program.
- `let me = "Trizon";` makes a variable. You can put its value in text with `{me}`.
- `println!("...")` prints a line.
- `sleep(Duration::from_millis(4000))` waits 4000 milliseconds (4 seconds).
- `for _ in 0..6 { ... }` runs the code inside the braces 6 times.

## Good to know

- Rust files end in `.rs`.
- The compiler is your teacher. Read the error message, fix the line, run again.
- You do not need C to learn Rust, but the two look different on purpose. Rust tries to stop bugs that C lets through.
