#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n, m, x, y;
    cin >> n >> m >> x >> y;

    vector<ll> a(x), b(y);
    for (int i = 0; i < x; ++i) cin >> a[i];
    for (int i = 0; i < y; ++i) cin >> b[i];

    ll ans = 0;
    ll r_cnt = 0, c_cnt = 0, taken = 0;
    ll max_take = n + m - 1;
    int i = x - 1, j = y - 1;

    while ((i >= 0 || j >= 0) && taken < max_take) {
        if (i >= 0 && j >= 0) {
            if (a[i] == b[j]) {
                ans += a[i];
                taken++;
                i--;
                j--;
            } else if (a[i] > b[j]) {
                if (r_cnt < n) {
                    ans += a[i];
                    r_cnt++;
                    taken++;
                }
                i--;
            } else {
                if (c_cnt < m) {
                    ans += b[j];
                    c_cnt++;
                    taken++;
                }
                j--;
            }
        } else if (i >= 0) {
            if (r_cnt < n) {
                ans += a[i];
                r_cnt++;
                taken++;
            }
            i--;
        } else {
            if (c_cnt < m) {
                ans += b[j];
                c_cnt++;
                taken++;
            }
            j--;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int TestsNumT;
    cin >> TestsNumT;
    while (TestsNumT--) {
        solve();
    }

    return 0;
}