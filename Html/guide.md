# HTML

## What is HTML?

HTML is not a programming language. It is a markup language. It describes what a page shows.
HTML uses tags like `<p>` for a paragraph and `<h1>` for a heading.
HTML alone cannot think or repeat. A page uses JavaScript for that. The example shows both together.

## Run the example

You do not compile HTML. Open the file in a browser:

```bash
cd Html
```

Then open `introduction.html` with your browser (double-click it, or drag it into the browser window).

## How the example works

Read `introduction.html` from top to bottom.

- `<!DOCTYPE html>` says this file is HTML.
- `<html>`, `<head>`, and `<body>` are the main parts of a page.
- `<title>` sets the text on the browser tab.
- `<style>` holds CSS, the rules for how the page looks.
- `<pre id="output"></pre>` is an empty box for text. `pre` keeps spaces and line breaks.
- `<script>` holds JavaScript. This is where the page runs code, like the example in `JavaScript/`.

## Good to know

- HTML files end in `.html`.
- Browsers show pages, not terminals. So the example writes to the page, not to a console.
- If you want to change the example, edit the text inside `<script>`, save the file, then reload the page.
