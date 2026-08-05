//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){

    int n;
    cin >> n;

    string s;
    cin >> s;

    bool bw = true;
    int cnt0 = 0;
    for (int i = n-1; i>=0; i--) {
        if (s[i] == '0') cnt0++;
        else {
            if (cnt0%2 != 0) {
                bw = false;
                break;
            }
        }
    }

    int cnt1 = 0;
    for (int i = 0; i<n; i++) {
        if (s[i] == '1') cnt1++;
        else {
            if (cnt1%2 != 0) {
                bw = false;
                break;
            }
        }
    }

    cout << (bw ? "Bob" : "Alice") << endl;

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