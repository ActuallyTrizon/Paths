# JavaScript

## What is JavaScript?

JavaScript is the language of the web browser. It also runs on servers with a tool called Node.js.
It is not compiled. You write a file and run it.
If you learn HTML and CSS, JavaScript is what makes a page change and react.

## Run the example

You need Node.js installed. Then run:

```bash
cd JavaScript
node introduction.js
```

You can also copy the code into a browser page, as in `Html/introduction.html`.

## How the example works

Read `introduction.js` from top to bottom.

- `const me = "Trizon";` makes a variable that does not change. Use `let` for a variable that changes.
- `console.log(...)` prints a line.
- `` `${me}` `` puts a variable inside text. These are called template strings.
- `wait(ms)` returns a Promise. A Promise is a value that finishes later.
- `await wait(4000)` waits 4000 milliseconds (4 seconds) before the next line.
- `async function main()` lets us use `await` inside it.
- `for (let i = 0; i < 6; i++) { ... }` runs the code inside the braces 6 times.

## Good to know

- JavaScript files end in `.js`.
- JavaScript waits with `setTimeout`. `await` makes the wait look like a normal line of code.
- `console.log` prints to the terminal in Node.js, and to the browser console in a browser.
