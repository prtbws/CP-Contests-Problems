//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    int n,x;
    cin >> n >> x;

    string a(3*n, '0');

    vector<int>cnt(n,0);

    if (x<=n) {
        for (int i = 0; i<x; i++) {
            cnt[i] += 1;
        }
    } else {
        for (int i=0; i<n; i++) {
            cnt[i] = 1;
        }

        int rem = x-n;

        for (int i = n-1; i>=0; i--) {
            int take = min(2, rem) ;
            cnt[i] += take;
            rem -= take; 
        }
    }

    for (int i = 0; i<n; i++) {
        if (cnt[i] >= 1) a[i] = '1';
        if (cnt[i] >= 2) a[i+n] = '1';
        if (cnt[i] >= 3) a[i+2*n] = '1';
    }
    cout << a << endl;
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