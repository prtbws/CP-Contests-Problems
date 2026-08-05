//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    //int n;
    //cin >> n;

    int n,c;
    cin >> n >> c;
    vector<int>a(n);
    forn(i,0,n) cin >> a[i];
    
    map<int , int>mp;

    int ans = 0;

    forn(i,0,n){
        mp[a[i]]++;
    }

    for(auto &[x, cnt] : mp){
        ans = max(ans, cnt);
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