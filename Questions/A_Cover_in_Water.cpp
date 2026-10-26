#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;

    string s;
    cin >> s;

    bool empty3 = false;
    int empcnt = 0;

    for(int i=0; i<n; i++){

        if(s[i] == '.' && i+1<n && s[i+1] == '.' && i+2<n && s[i+2] == '.'){
            empty3 = true;
            break;

        }
        if(s[i] == '.') empcnt++;
    }
    if(empty3) cout << 2 << endl;
    else cout << empcnt << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--)
        solve();

    return 0;
}