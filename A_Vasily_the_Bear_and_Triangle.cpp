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

    int x, y;
    cin >> x >> y;

    int s = abs(x)+abs(y);

    if (x>0 && y>0) 
        cout << 0 << " " <<  s << " " << s << " " << 0 << endl;
    else if (x<0 && y>0) 
        cout << -s << " " << 0 << " " << 0 << " " << s << endl; 
    else if (x<0 && y<0) 
        cout << -s << " " << 0 << " " << 0 << " " << -s << endl; 
    else 
        cout << 0 << " " <<  -s << " " << s << " " << 0 << endl;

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