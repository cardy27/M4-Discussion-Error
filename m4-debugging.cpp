// Kristoffer Carlino
// C++ M4 Discussion
// Dr. Robert Flowers
// m4-debugging.cpp 

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a positive number: ";
    cin >> number;

    // Repetition #1: do...while loop
    int count = 1;
    do {
        cout << "Count is: " << count << endl;
        count++;
    } while (count <= number);

    // Repetition #2: for-loop
    for (int j = 0; j < number; j++) {
        cout << "Square of " << j << " is " << j * j << endl;
    }

    // Intentional Errors:
    cout << "Finished looping" << endll;  // ERROR #1: 'endll' is not valid (should be endl)

    total = number * 2;                   // ERROR #2: 'total' not declared before use
    cout << "Double your number is: " << total << endl;

    return 0;
}
