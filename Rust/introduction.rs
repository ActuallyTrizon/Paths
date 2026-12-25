// Learn how to use Rust simplely
// Path: Our Journey to Rust as a begineer.
// Snippet: introduction.rs

// use is similar to #include in C and C++!
use std::thread::sleep;
use std::time::Duration; // This sets up what we wiill use
// fn is the function & main is where the program starts
fn main() {
    // let is a variable we can call via {name}
    let me = "Trizon";
    let her = "Mey";
    // println! allows us to display characters
    println!("Hellooo, I'm {me} an aspiring software developer & engineer");
    // because of use we can use sleep
    sleep(Duration::from_millis(3400));
    println!("I'm learning Rust, C, Java i'm still bad");
    sleep(Duration::from_millis(3100));
    println!("This is written in Rust.");
    sleep(Duration::from_millis(1600));
    println!("Rust is perfect but not as perfect as my wife!");
    sleep(Duration::from_millis(2600));
    println!("I'm getting too carried away lol");
    sleep(Duration::from_millis(2500));
    println!("{her} Aku cinta kamu!");
    sleep(Duration::from_millis(1500));
    println!("ma very beautiful girl! ♡");
    sleep(Duration::from_millis(1000));
    // This is a simple loop with printlm! and sleep
    for _ in 0..6 {
        println!("mwahh");
        sleep(Duration::from_millis(500));
       }
}
  // I hope you understand it and learn from it