//Author : PRTBWS
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

void solve(){

    int n;
    cin >> n;

    vector<int>a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }


    int score = 0;
    int target = 0;

    for (int i=0; i<n; i++) {
        if (a[i] == 1) {
            if (target > 0) {
                score += target-1;
            }
            target = 2;
        } else if (target > 0 && a[i] == target) target++;
    }

    if (target > 0) score += target-1;

    cout << score << endl;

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