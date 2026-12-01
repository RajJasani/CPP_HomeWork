#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long sum = 0;
    for (long long i = 1; i <= n; i++) {
        sum += i;
    }

    int digits = 0;
    int digitSum = 0;
    long long temp = n;

    if (temp == 0) {
        digits = 1;
    } else {
        while (temp > 0) {
            digitSum += temp % 10;
            digits++;
            temp /= 10;
        }
    }

    cout << "Sum 1.." << n << ": " << sum << " | Digits: " << digits << " | Digit Sum: " << digitSum << '\n';
    return 0;
}
