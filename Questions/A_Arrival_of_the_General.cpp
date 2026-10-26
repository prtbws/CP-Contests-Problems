//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long
#define forn(i, k, n) for (int i = k; i < int(n); i++)

void solve(){

    int n;
    cin >> n;

    pair<int, int> mn = {INT_MAX, -1}, mx = {0,-1};

    vector<int>a(n);
    forn(i,0,n) {
        cin >> a[i];
        if (a[i] > mx.first){
            mx.first = a[i];
            mx.second = i;
        }
        if (a[i] <= mn.first){
            mn.first = a[i];
            mn.second = i;
        }
    }
    if (mn.second < mx.second) cout << mx.second + n-1-mn.second -1 << '\n';
    else cout << mx.second + n-1-mn.second << '\n';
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