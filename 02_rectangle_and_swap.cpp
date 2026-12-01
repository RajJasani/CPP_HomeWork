#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int area = a * b;
    int perimeter = 2 * (a + b);
    double diagonal = sqrt((double)a * a + (double)b * b);

    int temp = a;
    a = b;
    b = temp;

    cout << "Area: " << area << " | Perimeter: " << perimeter << '\n';
    cout << "Diagonal: " << diagonal << '\n';
    cout << "After Swap: a = " << a << ", b = " << b << '\n';
    return 0;
}
