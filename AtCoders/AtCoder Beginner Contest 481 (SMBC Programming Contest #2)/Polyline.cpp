//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {

    int n,k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
       cin >> a[i];
    }

    int ans = 0;
    if (a[0] == k) ans ++;

    for (int i = 1 ; i<n; i++) {

        if ((k < a[i] && k > a[i-1]) || (k > a[i] && k < a[i-1])) ans ++;
        if (k == a[i]) {
            ans ++;
            i++;
        }
    }

    cout << ans << endl;

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //freopen("bcount.in", "r", stdin);
    //freopen("bcount.out", "w", stdout);

    int t = 1;
    //cin >> t;
    while (t--)
        solve();

    return 0;
}