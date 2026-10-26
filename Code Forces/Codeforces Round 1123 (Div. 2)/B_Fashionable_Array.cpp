//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    int freq[101] = {0};

    for (int i = 0; i<n; i++) {
        int x;
        cin >> x;

        freq[x] ++;
    }

    int cnt = 0;

    while(cnt < n) {
        for (int i = 100; i >= 1; i--) {
            if (freq[i] > 0) {
                cout << i << " ";
                freq[i]--;
                cnt++;
            }
        }
    }

    cout << endl;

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