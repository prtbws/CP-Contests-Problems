//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

// #define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //forn(i,0,n) {
        //cin >> a[i];
    //}

    int n;
    cin >> n;

    vector<pair<int, int>>a(n);

    forn(i,0,n){
        int h,l;
        cin >> h >>l;

        a[i] = {l,h};
    }

    sort(a.begin(), a.end());

    vector<int>suff(n);

    suff[n-1] = a[n-1].second;

    for(int i = n-2; i>=0; i--){
        suff[i] = max(suff[i+1], a[i].second);
    }

    int q;
    cin >> q;

    
    while(q--){
        int t;
        cin >> t;

        int time = t+1;

        int pos = lower_bound(
            a.begin(),
            a.end(),
            make_pair(time, -1)
        ) - a.begin();

        cout << suff[pos] << endl;
    }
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