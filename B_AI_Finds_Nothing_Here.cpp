//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int md = 998244353;

ll pr(ll a, ll b){

    ll r = 1;
    while(b){
        
        if (b&1) r = r * a % md;
        a = a*a%md;
        b >>= 1;
    }
    return r;
}

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}
    ll n,m,r,c;
    cin >> n >> m >> r >> c;

    ll fV = (r-1)*m + (c-1)*n - (r-1)*(c-1);

    cout << pr(2, fV) << endl;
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