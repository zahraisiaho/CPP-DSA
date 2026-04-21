#include <iostream>
#include <cctype>   // provides isupper() and islower()
using namespace std;

// Function checks and prints whether the character
// is uppercase, lowercase, or neither (digit/symbol)
void checkCase(char ch) {
    if (isupper(ch)) {
        cout << "'" << ch << "' is an UPPERCASE letter." << endl;
    } else if (islower(ch)) {
        cout << "'" << ch << "' is a lowercase letter." << endl;
    } else {
        cout << "'" << ch << "' is not an alphabetic character." << endl;
    }
}

int main() {
    char ch;

    // Prompt user to enter a single character
    cout << "Enter a character: ";
    cin >> ch;

    // Delegate the check to our function
    checkCase(ch);

    return 0;

}