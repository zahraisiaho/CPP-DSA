#include <iostream>
using namespace std;

int main() {
    int days;

    // Prompt the user to enter number of days
    cout << "Enter the number of days: ";
    cin >> days;

    // Calculate seconds:
    // 1 day = 24 hrs × 60 min × 60 sec = 86,400 seconds
    long long seconds = (long long)days * 24 * 60 * 60;

    // Display the result
    cout << days << " day(s) = "
         << seconds << " second(s)" << endl;
   return 0;
}