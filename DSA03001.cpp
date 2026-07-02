#include <bits/stdc++.h>
#define ll long long

using namespace std;

int p[] = {1, 2, 5, 10, 20, 50, 100, 200, 500, 1000};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int ans = 0;
        for(int i = 9; i >= 0; --i){ 
            int r = n / p[i];
            ans += r;
            n -= p[i] * r;
        }
        cout << ans << '\n';
    }
}