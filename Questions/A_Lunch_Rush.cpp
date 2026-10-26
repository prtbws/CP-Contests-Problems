//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    int ans = INT_MIN;
    int n ,k;
    cin >> n >> k;

    for (int i=0; i<n; i++) {
        int f, t;
        cin >> f >> t;

        int joy;

        joy =  t>k ? f-(t-k) : f;
        ans = max(ans, joy);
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