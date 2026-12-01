#include <iostream>
using namespace std;

int main() {
    double x, y;
    char op;
    cin >> x >> y >> op;

    switch (op) {
        case '+':
            cout << "Result: " << x + y << '\n';
            break;
        case '-':
            cout << "Result: " << x - y << '\n';
            break;
        case '*':
            cout << "Result: " << x * y << '\n';
            break;
        case '/':
            if (y == 0) {
                cout << "Error: Division by zero\n";
            } else {
                cout << "Result: " << x / y << '\n';
            }
            break;
        default:
            cout << "Error: Invalid operator\n";
    }

    return 0;
}
