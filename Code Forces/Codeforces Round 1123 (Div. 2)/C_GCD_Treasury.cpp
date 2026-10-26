//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n, x;
    cin >> n >> x;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    if (x == 1) {
        cout << 0 << endl;
        return;
    }

    vector<ll>primes;

    ll temp = x;

    for (ll i = 2; i*i <= temp; i++) {
        if (temp%i == 0){
            primes.pb(i);
            while(temp%i == 0) {
                temp /= i;
            }
        }
    }

    if (temp > 1) {
        primes.pb(temp);
    }

    ll mxCoins = 0;

    for (int p : primes) {
        ll coin = 0;
        for (int i=0; i<n; i++) {
            if (a[i]%p == 0) coin += a[i];
        }

        mxCoins = max(mxCoins, coin);
    }

    cout << mxCoins << endl;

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