#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n, s, m;
        cin >> n >> s >> m;
        if(m * s > (s - s / 7) * n){
            cout << -1 << '\n';
            continue;
        }
        if(s < 7) cout << (s * m + n - 1) / n << '\n';
        else{
            int buy = 6 * n;
            int need = 6 * m;
            if(buy - need < m){
                cout << -1 << '\n';
                continue;
            }
            else{
                cout << (s * m + n - 1) / n << '\n';
            }
        }
    }
}