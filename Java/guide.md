# Java

## What is Java?

Java is a compiled language that runs on its own engine, the Java Virtual Machine.
You compile the code to a middle form, then the engine runs it on almost any computer.
Java is used for apps, servers, and Android. It is known for clear objects and strong tools.

## Run the example

You need a Java Development Kit (JDK).

```bash
cd Java
javac Introduction.java
java Introduction
```

## How the example works

Read `Introduction.java` from top to bottom.

- In Java, the file name must match the class name. The file is `Introduction.java` and the class is `Introduction`.
- `public static void main(String[] args)` is the method that starts the program.
- `String me = "Trizon";` makes a text variable.
- `System.out.println("..." + me);` prints text. The `+` joins text together.
- `Thread.sleep(4000)` waits 4000 milliseconds (4 seconds).
- `wait(int ms)` is a helper method. It keeps `main` easy to read.
- `for (int i = 0; i < 6; i++) { ... }` runs the code inside the braces 6 times.

## Good to know

- Java files end in `.java`.
- Every line of code lives inside a class.
- `Thread.sleep` can be stopped by another thread, so Java asks you to handle that. That is why the example says `throws InterruptedException`.
