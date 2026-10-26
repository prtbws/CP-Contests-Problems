//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    int mn = 1e9;
    int mx = -1e9;

    bool p = true;

    for (int i=0; i<n/2; i++){
        int x = a[i];
        int y = a[n-i-1];

        if(x==y)continue;

        else if(abs(x-y) == 2){
            int val = min(x,y);

            mn=  min(mn, val);
            mx=  max(mx, val);


        } else {
            p = false;
            break;
        }
    }

    if (!p) cout << "No\n";

    else if (mn > 2e9) cout << "Yes\n";
    else if (mx-mn <= 1) cout << "Yes\n";
    else cout << "No\n";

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