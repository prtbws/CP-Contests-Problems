#include <bits/stdc++.h>
using namespace std;
//#define int long long

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    sort(a.begin(), a.end());
    int ans = n;

    for (int i = 0; i<n; i++){
        int j=  i;

        while(j<n && a[j] == a[i]){
            j++;
        }
        int left = i;
        int right = n-j;

        ans = min(ans, max(left, right));

        i = j-1;
    }
    cout << ans << '\n';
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