#include <bits/stdc++.h>
using namespace std;

int main() {

    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    int n, q, x;
    cin >> n >> q;

    vector<int>h(n+1, 0), g(n+1, 0), j(n+1, 0);

    for (int i = 0; i<n; i++) {

        cin >> x;
        if (x==1) {

            h[i+1] = h[i]+1;
            g[i+1] = g[i];
            j[i+1] = j[i];

        } else if (x==2) {

            h[i+1] = h[i];
            g[i+1] = g[i]+1;
            j[i+1] = j[i];

        } else {

            h[i+1] = h[i];
            g[i+1] = g[i];
            j[i+1] = j[i]+1;

        }

    }

    while(q--) {
        int l,r;
        cin >> l >> r;
        cout << h[r]-h[l-1] <<" "<< g[r]-g[l-1] <<" " << j[r]-j[l-1] << '\n';
    }

    return 0;
}