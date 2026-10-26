//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    string s;
    cin >> s;

    int ans = 0, cnt = 0;

    for (char c : s) {
        if (c == '#') cnt++;
        else {
            ans = max(ans, (cnt+1)/2);
            cnt = 0;
        }
    }

    ans = max(ans, (cnt+1)/2);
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