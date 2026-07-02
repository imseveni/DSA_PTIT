#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int d[] = {1, 2, 5, 10, 20, 50, 100, 200, 500, 1000};

    int t;
    cin >> t;
    while(t--){
        int n, ans = 0;
        cin >> n;
        for(int i = 9; i >= 0; --i){
            ans += n / d[i];
            n %= d[i];
        }
        cout << ans << '\n';
    }
}