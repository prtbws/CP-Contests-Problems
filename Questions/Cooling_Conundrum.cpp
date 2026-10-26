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
    int x,y;
    cin >> x >> y;
    int t = 0;
    for (int i = x; i > y; i--) {
        t += (i+9)/10;
    }
    cout << t << endl;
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