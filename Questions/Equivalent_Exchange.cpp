//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    //int n;
    //cin >> n;

    int n,k;
    cin >> n >> k;

    int l = 0, r = k;
    int pref = 0;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
        pref += a[i];

        l = max(l, -pref);
        r = min(r, k-pref);
    }

    
    cout << ((l <= r) ? "Yes" : "No") << endl;
    

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while(t--)
        solve();

    return 0;
}