//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {

    //int n;
    //cin >> n;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}

    int a, b;
    cin >> a >> b;

    if (a+b > 9) cout << 2 << endl;
    else cout << 1 << endl;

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