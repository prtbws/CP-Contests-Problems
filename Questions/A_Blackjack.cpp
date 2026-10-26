//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define ll long long

void solve(){

    int n;
    cin >> n;

    int r = n-10;

    if (r >= 1 && r <= 11 && r != 10) cout << 4 << endl;
    else if(r==10) cout << 15 << endl;
    else cout << 0 << endl; 

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();

    return 0;
}