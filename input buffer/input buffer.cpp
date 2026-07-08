#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

int main()
{
    // Normal buffered output
    cout << "1. Normal output: ";
    cout << "Hello";

    // Force buffer flush without adding a new line
    cout << " (flush now)" << flush;

    cout << "\n\n";

    // endl adds a new line and flushes the buffer
    cout << "2. Using endl" << endl;

    cout << "This line appears immediately because endl flushed the buffer.";

    cout << "\n\n";

    // Enable automatic flushing after every output operation
    cout << unitbuf;

    cout << "3. unitbuf mode: ";
    cout << "Every write is flushed immediately." << endl;

    // Return to normal buffering
    cout << nounitbuf;

    cout << "\n\n";

    // cin is tied to cout by default
    cout << "4. Enter a number: ";

    int number;
    cin >> number; // Before reading, cout buffer is flushed

    cout << "You entered: " << number << endl;


    cout << "\nProgram finished." << endl;

    return 0;
}