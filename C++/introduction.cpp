// Learn how to use C++ simply
// Path: Our Journey to C++ as a beginner.
// Snippet: introduction.cpp

#include <iostream> // necessary for std::cout
#include <string>   // necessary for std::string
#include <thread>   // necessary for std::this_thread::sleep_for
#include <chrono>   // necessary for std::chrono::milliseconds

// A small helper so the main function stays easy to read
void wait(int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}

int main() {
    std::string me = "Trizon";
    std::string her = "Mey";

    std::cout << "Hellooo, I'm " << me << " an aspiring software developer & engineer" << std::endl;
    wait(4000);
    std::cout << "I'm learning C++, Rust, Java i'm still bad" << std::endl;
    wait(4000);
    std::cout << "This is written in C++." << std::endl;
    wait(3000);
    std::cout << "C++ is not perfect but my wife is!" << std::endl;
    wait(3200);
    std::cout << "I'm getting too carried away lol" << std::endl;
    wait(2800);

    std::cout << her << " aku cinta kamu!" << std::endl;
    wait(1900);
    std::cout << "ma very beautiful girl! \u2661" << std::endl;
    wait(2500);
    // Kiss loop hehe
    for (int i = 0; i < 6; i++) {
        std::cout << "mwahh" << std::endl;
        wait(500);
    }
    return 0;
}
