#include <bits/stdc++.h>
using namespace std;

int main(){

    int p,q, r, g;
    cin >> p >> q;

    while ((r+g)*(r+g-1) != q) {
        r = 1;
        while(p%(2*r)){
            r++;
        } g = p/(2*r);

    } cout << r << g << endl;

    return 0;
}