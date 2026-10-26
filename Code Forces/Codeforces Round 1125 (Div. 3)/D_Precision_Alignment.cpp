//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int sng(ll n) {
    if (n <0) return -1;
    if (n > 0) return 1;
    else return 0;
}

void solve(){


    int n, k;
    cin >> n >> k;

    vector<ll>a(n), b(n), c(n);

    ll mn = LLONG_MAX;

    for(int i = 0;i<n; i++) {
        cin >> a[i] >> b[i] >> c[i];

        ll sum = a[i]+b[i]+c[i];
        mn = min(mn, sum);
    }

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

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