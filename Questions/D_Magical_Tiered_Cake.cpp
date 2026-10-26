#include <bits/stdc++.h>
using namespace std;
//#define int long long

void hanoi(int g, int from, int to, int aux) {
    if (g == 0) return;
    hanoi(g - 1, from, aux, to);
    cout << g << " " << from << " " << to << "\n";
    hanoi(g - 1, aux, to, from);
}

void solve(){

    int n;
    cin >> n;

    //vector<int>a(n);
    bool possible = true;
    for(int i=1; i<=n; i++) {
        int val;
        cin >> val;

        if (val != 0 && val != i - 1) {
            possible = false;
        }
    }
    if (!possible) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    cout << (1 << n) - 1 << "\n"; 
    hanoi(n, 1, 3, 2);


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