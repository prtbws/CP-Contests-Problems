//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    string s;
    cin >> s;

    int trans = 0;
    for (int i= 1; i<n; i++){
        if (s[i-1] != s[i]) trans++;
    }

    cout << ((trans == 1) ? 2 : 1) << endl;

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