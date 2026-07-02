#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int f[n + 1] = {};
        f[0] = f[1] = 1;
        for(int i = 2; i <= n; ++i){
            for(int j = 1; j <= min(i, k); ++j){
                f[i] = (f[i] + f[i - j]) % MOD;
            }
        }
        cout << f[n] % MOD << '\n';
    }
}