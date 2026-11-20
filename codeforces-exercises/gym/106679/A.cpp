/* Força bruta */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n; cin >> n;

    vector<int> in(n);
    int c = 0, v = 0;
    for(auto& num : in) {
        int auxC, auxV; cin >> auxC >> auxV;
        c += auxC, v += auxV;
        num = c-v;
    }

    int q; cin >> q;
    while(q--){
        int j; cin >> j;
        cout << ((in[j-1] > 0) ? "COMPRA\n" : ((in[j-1] < 0) ? "VENDA\n" : "NEUTRO\n"));
    }

    return 0;
}