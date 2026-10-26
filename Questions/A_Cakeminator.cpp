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

    int r,c;
    cin >> r >> c;

    vector<string> grid(r);

    for (int i=0; i<r; i++) {
        cin >> grid[i];
    }

    int badRows = 0;
    int badCols = 0;

    for (int i = 0; i<r; i++) {
        if (grid[i].find('S') != string::npos) badRows++;
    }

    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            if (grid[i][j] == 'S') {
                badCols++;
                break;
            }
        }
    }

    int ans = r * c - badRows * badCols;

    cout << ans << endl;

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