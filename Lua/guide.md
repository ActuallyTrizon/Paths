# Lua

## What is Lua?

Lua is a small and fast language. It is often used inside other programs, for example games and apps.
Lua is easy to read and has very few rules. It is a good language to learn the basics without noise.
Lua uses tables for almost everything, but you do not need them for this example.

## Run the example

You need Lua installed, for example Lua 5.4.

```bash
cd Lua
lua introduction.lua
```

## How the example works

Read `introduction.lua` from top to bottom.

- Lua uses `--` for comments.
- `local function wait(seconds)` makes a function. `local` keeps it inside this file.
- Lua has no built-in sleep. The example asks the operating system with `os.execute("sleep ...")`.
- `local me = "Trizon"` makes a text variable.
- `print("..." .. me)` prints text. The `..` joins text together.
- `io.flush()` makes the text show before the program waits.
- `for i = 1, 6 do ... end` runs the code inside 6 times.

## Good to know

- Lua files end in `.lua`.
- Lua waits in seconds, not milliseconds. The example uses `wait(4)` for 4 seconds.
- The example uses the system `sleep` command. It works on Linux and macOS. On Windows, `sleep` may not exist. In that case, you can remove the `wait` calls, or use `ping -n 2 127.0.0.1 > nul` after `os.execute`.
