// Learn how to use C simply
// Path: Our Journey to C as a beginner.
// Snippet: introduction.c

#include <stdio.h>  // necessary for printf
#include <unistd.h> // necessary for usleep

int main() {
    char me[8] = "Trizon";
    char her[4] = "Mey";

    printf("Hellooo, I'm %s an aspiring software developer & engineer\n", me);
    fflush(stdout);
    usleep(4000000);
    printf("I'm learning C, Rust, Java i'm still bad\n");
    fflush(stdout);
    usleep(4000000);
    printf("This is written in C.\n");
    fflush(stdout);
    usleep(3000000);
    printf("C is not perfect but my wife is!\n");
    fflush(stdout);
    usleep(3200000);
    printf("I'm getting too carried away lol\n");
    fflush(stdout);
    usleep(2800000);
    
    printf("%s aku cinta kamu!\n", her);
    fflush(stdout);
    usleep(1900000);
    printf("ma very beautiful girl! ♡\n");
    fflush(stdout);
    usleep(2500000);
    // Kiss loop hehe
    for (int i = 0; i < 6; i++) {
        printf("mwahh\n");
        fflush(stdout);
        usleep(500000);
    }
    return 0;
}