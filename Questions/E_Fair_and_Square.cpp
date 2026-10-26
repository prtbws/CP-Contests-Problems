#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
        }

        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
        }

        cout << 1LL * n * (n - 1) * (n - 2) / 6 << '\n';
    }

    return 0;
}