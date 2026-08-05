//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    string a,b;
    cin >> a;
    cin >> b;

    string ans = "";

    for(int i=0; i<a.size(); i++){
        ans += (a[i] == b[i]) ? '0' : '1';
    }
    cout << ans << '\n';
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