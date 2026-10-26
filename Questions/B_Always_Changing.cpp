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

    vector<pair<char, int>> blocks;

    for (char c : s) {
        if (blocks.empty() || blocks.back().first != c) {
            blocks.pb({c, 1});
        } else {
            blocks.back().second++;
        }
    }

    int cnt0 = 0, cnt1 = 0;

    for (auto &b : blocks) {
        if (b.first == '0' ) cnt0 += b.second-1;
        else cnt1 += b.second-1;
    }
    
    int ans = INT_MAX;

    int m = blocks.size();

    if (cnt0 >= cnt1) {
        int need1 = max(cnt1, cnt0 - 1);
        int extra1 = need1 - cnt1;

        int avail1 = 0;
        if (blocks[0].first == '1') avail1++;
        if (m > 1 && blocks.back().first == '1') avail1++;

        if (extra1 <= avail1) {
            ans = min(ans, cnt0 + need1);
        }
    }

    if (cnt1 >= cnt0) {
        int need0 = max(cnt0, cnt1 - 1);
        int extra0 = need0 - cnt0;

        int avail0 = 0;
        if (blocks[0].first == '0') avail0++;
        if (m > 1 && blocks.back().first == '0') avail0++;

        if (extra0 <= avail0) {
            ans = min(ans, cnt1 + need0);
        }
    }

    if (ans == INT_MAX) cout << -1 << endl;
    else cout << ans << endl;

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