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
    int n,k;
    cin >> n >>k;

    ll ans = 0;

    ll curr = min(n,k);

    ans = curr;

    n-=curr;

    ll cost = 2;

    while(curr && n>= cost){
        ll x = min(curr, n/cost);
        ans += x;

        n -= x*cost;
        curr = x;
        cost *= 2;

    }
    cout <<  ans << endl;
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