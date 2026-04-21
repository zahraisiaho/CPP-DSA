
#include <iostream>
using namespace std;

// Function to compute area of a square: A = side²
double computeArea(double side) {
    return side * side;
}

// Function to compute perimeter of a square: P = 4 × side
double computePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;

    // Ask the user for the side length
    cout << "Enter the side length of the square: ";
    cin >> side;

    // Call each function and display the results
    cout << "Area      = " << computeArea(side)      << endl;
    cout << "Perimeter = " << computePerimeter(side) << endl;

    return 0;
}