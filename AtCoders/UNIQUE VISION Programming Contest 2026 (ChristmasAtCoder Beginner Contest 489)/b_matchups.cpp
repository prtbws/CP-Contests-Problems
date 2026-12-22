#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: B - Matchups
* Platform: AtCoder
* URL: https://atcoder.jp/contests/abc489/tasks/abc489_b
* Time Limit: 2000 ms | Memory Limit: 1024 MB
*/

void solve() {

    int n , m;
    cin >> n >> m;

    vector<int> a(m), b(m);
    vector<int>mp(n,-1);
    for (int i = 0; i < n; i++) {
       cin >> a[i] >> b[i];
       mp[a[i]] = b[i];
    }

    

    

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
