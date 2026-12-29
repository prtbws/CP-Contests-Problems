#include <bits/stdc++.h>
#include <vector>
using namespace std;

using ll = long long;
using pb = push_back;

void solve() {

    ll n,q;
    cin >> n >> q;

    vector<int>h(n), w(n);

    vector<ll>a(1001, vector<ll>(1001, 0));

    for (int i= 0; i<n; i++){

        cin >> h[i] >> w[i];
        
    }

    for (int i=0; i<q ; i++) {
        int hs, ws, hb, wb;
        cin >> hs >> ws >> hb >> wb;


        
    }
}

int main() {


    int t;
    cin >> t;

    while (t--) {

        solve();
    }
    return 0;
}