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

    int k;
    cin >> k;

    vector<int> c(k);
    bool ok = false;

    int cnt2 = 0;
    for (int i=0; i<k ; i++) {
        cin >> c[i];
        if (c[i] >= 3) ok = true;
        else if (c[i] == 2) cnt2++;
        if (cnt2 >= 2) ok = true;
    }


    cout << (ok ? "YES" : "NO") << endl;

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