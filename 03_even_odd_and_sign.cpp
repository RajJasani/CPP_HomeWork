#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    cout << "Sign: ";
    if (n > 0) {
        cout << "Positive";
    } else if (n < 0) {
        cout << "Negative";
    } else {
        cout << "Zero";
    }

    cout << " | Parity: ";
    if (n % 2 == 0) {
        cout << "Even\n";
    } else {
        cout << "Odd\n";
    }

    return 0;
}
