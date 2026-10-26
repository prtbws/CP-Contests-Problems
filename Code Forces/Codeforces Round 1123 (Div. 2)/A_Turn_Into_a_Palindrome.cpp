//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){
    

    int n;
    char c;
    cin >> n >> c;
    
    int ans=0;
    string s;
    cin >> s;

    for (int i=0; i<n/2; i++) {

        if (s[i] != s[n-1-i]) {
            if (s[i] == c || s[n-1-i] == c) ans++;
            else ans += 2;
        }
    }

    cout << ans << endl;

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