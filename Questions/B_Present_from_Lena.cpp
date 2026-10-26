//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

//#define int long long

void solve(){

    int n;
    cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    for (int i=0; i<n+1; i++){
        for(int j = 0; j<n-i; j++) cout << "  ";
        for (int k = 0; k<=i; k++) {
            if (k) cout << " ";
            cout << k;
        }
        for (int a = i-1; a>=0; a--) cout << " " << a;
        cout << '\n';
    }
    for(int i = n-1; i>=0; i--){
        for(int j = 0; j<n-i; j++) cout << "  ";
        for (int k = 0; k<=i; k++) {
            if (k) cout << " ";
            cout << k;
        }
        for (int a = i-1; a>=0; a--) cout << " " << a;
        cout << '\n';
    }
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