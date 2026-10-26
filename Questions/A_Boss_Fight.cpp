#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    map<long long, long long> freq;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        sum += x;
        freq[x]++;
    }

    int mx = 0, val = 0;
    for (auto &it : freq) {
        if (it.second > mx) {
            mx = it.second;
            val = it.first;
        }
    }

    int other = n - mx;

    if (mx <= other + 1) {
        cout << sum << '\n';
    } else {
        long long sumOthers = sum - 1LL*mx *val;
        cout << sumOthers + 1LL *(other+2) *val << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}