// Learn how to use Java simply
// Path: Our Journey to Java as a beginner.
// Snippet: Introduction.java

// Note: the file name must match the class name in Java.
public class Introduction {
    // A small helper so the main method stays easy to read
    static void wait(int ms) throws InterruptedException {
        Thread.sleep(ms);
    }

    public static void main(String[] args) throws InterruptedException {
        String me = "Trizon";
        String her = "Mey";

        System.out.println("Hellooo, I'm " + me + " an aspiring software developer & engineer");
        wait(4000);
        System.out.println("I'm learning Java, Rust, C i'm still bad");
        wait(4000);
        System.out.println("This is written in Java.");
        wait(3000);
        System.out.println("Java is not perfect but my wife is!");
        wait(3200);
        System.out.println("I'm getting too carried away lol");
        wait(2800);

        System.out.println(her + " aku cinta kamu!");
        wait(1900);
        System.out.println("ma very beautiful girl! \u2661");
        wait(2500);
        // Kiss loop hehe
        for (int i = 0; i < 6; i++) {
            System.out.println("mwahh");
            wait(500);
        }
    }
}
