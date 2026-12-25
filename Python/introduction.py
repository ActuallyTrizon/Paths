# Learn how to use Python simply
# Path: Our Journey to Python as a beginner.
# Snippet: introduction.py

import time  # necessary for time.sleep

# A small helper so the main code stays easy to read
def wait(ms):
    time.sleep(ms / 1000)


def main():
    me = "Trizon"
    her = "Mey"

    print(f"Hellooo, I'm {me} an aspiring software developer & engineer", flush=True)
    wait(4000)
    print("I'm learning Python, Rust, Java i'm still bad", flush=True)
    wait(4000)
    print("This is written in Python.", flush=True)
    wait(3000)
    print("Python is not perfect but my wife is!", flush=True)
    wait(3200)
    print("I'm getting too carried away lol", flush=True)
    wait(2800)

    print(f"{her} aku cinta kamu!", flush=True)
    wait(1900)
    print("ma very beautiful girl! \u2661", flush=True)
    wait(2500)
    # Kiss loop hehe
    for _ in range(6):
        print("mwahh", flush=True)
        wait(500)


# This line runs main() when you start the file
if __name__ == "__main__":
    main()
