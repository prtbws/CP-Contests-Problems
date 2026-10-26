//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    //int n;
    //cin >> n;

    //vector<int>a(n);
    //for (int i=0; i<n; i++) {
        //cin >> a[i];
    //}

    int a,b,c;
    cin >> a >> b >> c;

    int ans = 0;

    while (a != b && b != c && a != c) {
        int mx = max(a,b);
        mx = max(mx, c);

        int mn  = (min(a,b));
        mn = min(mn, c);

        if (a==mx) a--;
        else if (b == mx) b--;
        else c--;

        if (a==mn) a++;
        else if (b == mn) b++;
        else c++;

        ans ++;
    }
    cout << ans << endl;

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