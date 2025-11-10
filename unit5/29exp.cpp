#include <iostream>
#include <csignal>  // For signal handling
#include <unistd.h> // For sleep()
using namespace std;

// Signal handler function
void signalHandler(int signum) {
    cout << "\nInterrupt signal (" << signum << ") received." << endl;
    cout << "Performing cleanup before exiting..." << endl;
    exit(signum);  // Exit program
}

int main() {
    // Register signal handler for SIGINT (Ctrl+C)
    signal(SIGINT, signalHandler);

    cout << "Press Ctrl+C to trigger the signal handler...\n";

    // Infinite loop to keep the program running
    while (true) {
        cout << "Running...\n";
        sleep(1); // wait for 1 second
    }

    return 0;
}

