//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve() {

    int n;
    cin >> n;

    vector<vector<int>> p(3, vector<int>(n+1, 0));
    vector<vector<int>> s(3, vector<int>(n+1, 0));

    vector<char>a(n);

    for (int i=0; i<n; i++) {

        cin >> a[i];

        char c = a[i];

        p[0][i+1] = p[0][i] + (c=='H');
        p[1][i+1] = p[1][i] + (c=='P');
        p[2][i+1] = p[2][i] + (c=='S');
    }

    for (int i = n-1; i>=0; i--) {

        s[0][i] = s[0][i+1] + (a[i]=='H');
        s[1][i] = s[1][i+1] + (a[i]=='P');
        s[2][i] = s[2][i+1] + (a[i]=='S');
    }

    int ans = 0;

    for (int i = 0; i<=n; i++) {

        int left = max({p[0][i], p[1][i], p[2][i]});
        int right = max({s[0][i], s[1][i], s[2][i]});

        ans = max(ans, left+right);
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

    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);

    int t = 1;
    //cin >> t;
    while (t--)
        solve();

    return 0;
}