//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {

    string s;
    cin >> s;

    ll cnt = 1;
    ll del = 0;
    ll ans = 1;

    for (int i=1; i<s.size(); i++) {

        if (s[i-1] != s[i]) {

            ans *= cnt;
            del += cnt-1;
            cnt = 1;
            


            

        } else cnt++;
    }

    ans *= cnt;
    del += cnt-1;

    for (int i = 1; i<=del; i++) ans *= i;

    cout << del << " " << ans << endl;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //freopen("bcount.in", "r", stdin);
    //freopen("bcount.out", "w", stdout);

    int t = 1;
    cin >> t;
    while (t--)
        solve();

    return 0;
}