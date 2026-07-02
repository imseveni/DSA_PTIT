#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
 
    int a, b;
    cin >> a >> b;

    ll f[b + 5] = {};

    for(int i = 1; i <= b / 2; ++i){
        for(int j = i * 2; j <= b; j+=i){
            f[j] += i;
        }
    }

    int ans = 0;
    for(int i = a; i <= b; ++i){
        if(f[i] > i) ++ans;
    }

    cout << ans;
}