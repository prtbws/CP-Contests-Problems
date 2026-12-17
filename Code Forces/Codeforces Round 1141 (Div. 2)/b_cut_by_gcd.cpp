#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long
#define pb push_back

/*
* Problem: B. Cut by GCD
* Platform: Codeforces
* URL: https://codeforces.com/contest/2297/problem/B
* Time Limit: 1500 ms | Memory Limit: 256 MB
*/

void solve() {

    ll a, b;
    cin >> a >> b;

    if (a==b) {
        cout << -1 << endl;
        return;
    }

    ll g = gcd(a, b);

    ll diff = (a/g)*(b/g);

    ll ans = LLONG_MAX;

    auto checkPrime = [&](ll p) {

        ll pa = 1, pb = 1;

        ll ta =  a, tb = b;

        while(ta%p == 0) {
            ta/=p;
            pa *= p;

            
        }
        while(tb%p == 0) {
            tb/=p;
            pb *= p;     
        }

        if (pa != pb) {
            ans = min(ans, min(pa, pb)*p);
        }
    };

    for (ll x : {a/g, b/g}) {

        ll temp = x;
        for (ll d = 2; d*d <= temp; d++) {
            if (temp%d ==0) {
                checkPrime(d);
                while (temp%d==0) temp/=d;
            }
        }
        if (temp > 1) {
            checkPrime(temp);
        }
    }
        
    cout << ans << endl;

    //int n;
    //cin >> n;

    //vector<int> a(n);
    //for (int i = 0; i < n; i++) {
    //    cin >> a[i];
    //}

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}


/*
* Hey, I am using zed-cph!
* https://github.com/prtbws/zed-cph
*/
