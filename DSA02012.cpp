#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll C(int n, int k){
    if(!k || k == n) return 1;
    return C(n - 1, k) + C(n - 1, k - 1);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int m, n;
        cin >> m >> n;
        for(int i = 1; i <= m; ++i){
            for(int j = 1; j <= n; ++j){
                int x;
                cin >> x;
            }
        }

        cout << C(m + n - 2, m - 1) << '\n';
    }
}