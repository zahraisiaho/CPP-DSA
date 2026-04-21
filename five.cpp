#include <iostream>
using namespace std;

int main() {
    double x = 0;
    double y = 20;

    // do-while mirrors "REPEAT ... UNTIL" — body runs first,
    // then the exit condition is checked.
    do {
        y = y - 4;          // SUBTRACT 4 FROM y
        x = x + (2.0 / y); // ADD 2/y TO x  (2.0 keeps it floating-point)
    } while (!(y < 6));   // loop UNTIL y < 6  →  continue WHILE y >= 6

    // Display final value of x
    cout << "x = " << x << endl;

    return 0;
}
