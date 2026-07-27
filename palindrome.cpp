#include <iostream>
using namespace std;

int main() {
    int n, orig, rev = 0, rem;

    cout << "Enter an integer: ";
    cin >> n;

    orig = n;

    while (n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    if (orig == rev)
        cout << orig << " is a palindrome." << endl;
    else
        cout << orig << " is not a palindrome." << endl;

    return 0;
}
