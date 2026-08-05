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

    int n,k;
    cin >> n >> k;
    int i = 1;
    while(i+k <= n){
        i += k;
    }
    cout << i << '\n';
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