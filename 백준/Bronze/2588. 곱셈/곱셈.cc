#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int result = 0;
    int p = 1;               // 1, 10, 100, ...

    while (b > 0) {
        int part = a * (b % 10);
        cout << part << "\n";
        result += part * p;
        p *= 10;
        b /= 10;
    }

    cout << result << "\n";
    return 0;
}