//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define ll long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    int mx = a[0], mn = a[0];
    int ans = 0;

    for (int i=1; i<n; i++){
        if (a[i] > mx) {
            mx = a[i];
            ans++;
        }
        if (a[i] < mn) {
            mn = a[i];
            ans++;
        }
    }
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();

    return 0;
}