#include <bits/stdc++.h>
using namespace std;

int main() {

    int n,q;
    // vector<int>a(n), l(q), r(q);
    cin >> n >> q;
    vector<int>p(n+1, 0);
    

    
    for (int i = 0; i<n; i++) {
        int x;
        cin >> x;

        p[i+1] = p[i] + x;
        
    }
    for (int i = 0; i<q; i++) {
        int a, b;
        cin >> a >> b;

        cout << p[b]-p[a] << endl;
    }

    // for (int i = 0; i<q ; i++) {
    //     cin >> l[i] >> r[i];
    // }
    return 0;

}