#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin >> N >> M;
    vector<int> v(N + 1);
    for (int i = 1; i <= N; i++) {
        v[i] = i;
    }

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        reverse(v.begin() + a, v.begin() + b + 1);
    }

    for (int i = 1; i <= N; i++) {
        cout << v[i] << " ";
    }
    cout << "\n";
    return 0;
}