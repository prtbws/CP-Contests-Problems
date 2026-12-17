#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: A - AB
* Platform: AtCoder
* URL: https://atcoder.jp/contests/abc488/tasks/abc488_a
* Time Limit: 2000 ms | Memory Limit: 1024 MB
*/

void solve() {

    //int n;
    //cin >> n;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}
    //
    //

    string s,t, u;

    cin >> s ;
    cin >> t;
    cin >> u;

    for (int i = 0; i<2; i++) {
        for (int j = 0; j<2; j++) {
            string demo = "";

            demo  += s[i];
            demo += t[j];

            if (demo == u) {
                cout << "Yes\n";
              return ;
            }
        }
    }

    cout << "No\n";


}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();

    return 0;
}


/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
