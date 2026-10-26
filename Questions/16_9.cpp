//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //forn(i,0,n) {
        //cin >> a[i];
    //}

    int x,y;
    cin >> x >> y;

    if(9*x == 16*y) cout << "Yes" << endl;
    else cout << "No" << endl;
    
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