# Python

## What is Python?

Python is a language that runs line by line. You do not compile it first. You write a file and run it.
Python is easy to read and has many ready-made tools. Many people use it as their first language.
It is used for scripts, websites, data, and learning.

## Run the example

You need Python 3 installed.

```bash
cd Python
python3 introduction.py
```

On Windows, use `python introduction.py`.

## How the example works

Read `introduction.py` from top to bottom.

- `import time` brings in the wait tool `time.sleep`.
- `def wait(ms):` makes a function. The code below it is indented (moved to the right).
- `time.sleep(ms / 1000)` waits. Python uses seconds, so we divide by 1000.
- `me = "Trizon"` makes a text variable. No type is needed.
- `print(f"Hello, {me}")` prints text. The `f` lets you put variables inside the text.
- `for _ in range(6):` runs the code inside 6 times.
- `if __name__ == "__main__":` runs `main()` when you start the file.

## Good to know

- Python files end in `.py`.
- Indentation is part of the language. Lines that belong together must line up.
- `flush=True` makes the text show before the program waits.
