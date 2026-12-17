#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l, a, b;
    cin >> l >> a >> b;

    set<int> s;

    int x = 0;
    while (s.find(x) == s.end()) {
        s.insert(x);
        x = (x + a) % l;
    }

    int ans = 0;
    x = 0;

    set<int> visited;

    while (visited.find(x) == visited.end()) {
        visited.insert(x);

        if (s.count(x)) {
            ans++;
        }

        x = (x + b) % l;
    }

    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}