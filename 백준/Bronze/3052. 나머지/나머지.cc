#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    unordered_set<int> s;
    for (int i = 0; i < 10; i++) {
        int n;
        cin >> n;
        s.insert(n % 42);
    }
    cout << s.size() << "\n";
    return 0;
}