#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: D. The Energy Collector
* Platform: Codeforces
* URL: https://codeforces.com/group/AXTHFVcyMW/contest/739727/problem/D
* Time Limit: 1000 ms | Memory Limit: 256 MB
*/

void solve() {

    int n;
    cin >> n;

    vector<pair<ll,ll>>a(n);

    for (int i= 0; i<n; i++) {
        cin >> a[i].first;
        a[i].second = i;
    }

    sort(a.begin(), a.end());

    vector<int>ans(n);

    ll snowball = 0;
    int st = 0;

    for (int i=0; i<n; i++) {
        snowball += a[i].first;

        if (i==n-1 || snowball < a[i+1].first) {
            for (int j = st; j<=i; j++) {
                ans[a[j].second] = i;
            }
            st = i+1;
        }
    }
    for (int i=0; i<n; i++) cout << ans[i] << " ";
    cout << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}


/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
