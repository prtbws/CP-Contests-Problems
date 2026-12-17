#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: B. you can(not) advance
* Platform: Codeforces
* URL: https://codeforces.com/group/AXTHFVcyMW/contest/739727/problem/B
* Time Limit: 2500 ms | Memory Limit: 512 MB
*/

void solve() {

    int n;
    cin >> n;

    string s;

    cin >> s;

    ll ans = 1LL*n*(n+1)/2;

    ll debt = 0;

    for (int i=n; i>=1; i--) {
        if (s[i-1] == '1' && debt+1 <= i-1) {
            ans -= i;
            debt++;
        } else if (debt>0) {
            debt--;
        }
    }

    cout << ans << endl;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}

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
