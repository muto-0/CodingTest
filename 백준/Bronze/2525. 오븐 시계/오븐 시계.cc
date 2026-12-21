#include <iostream>
using namespace std;

int main() {
    int h, m, dur;
    cin >> h >> m;
    cin >> dur;

    h += dur / 60;
    m += dur % 60;

    if (m >= 60) {
        h += 1;
        m -= 60;
    }
    h %= 24;

    cout << h << " " << m << "\n";
    return 0;
}