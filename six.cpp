#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;   // fixed array size
    double values[SIZE];   // array to hold user input
    double sum = 0.0;      // running total for average

    // --- Part i: populate array via loop ---
    cout << "Enter " << SIZE << " values:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "  Value [" << (i + 1) << "]: ";
        cin >> values[i];       // store input in array slot
        sum += values[i];       // accumulate the total
    }

    // --- Part ii: calculate and display average ---
    double average = sum / SIZE;
    cout << "\nAverage = " << average << endl;

    return 0;
}