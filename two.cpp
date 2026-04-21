#include <iostream>
#include <cmath>   // provides pow() and M_PI
using namespace std;

int main() {
    double radius;

    // Prompt user to enter the sphere's radius
    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    // Use pow(radius, 3) as the inbuilt exponential function
    // to compute r³, then apply the volume formula
    double rCubed = pow(radius, 3);
    double volume = (4.0 / 3.0) * M_PI * rCubed;

    // Display the computed volume
    cout << "Volume of sphere = " << volume << endl;

    return 0;
}