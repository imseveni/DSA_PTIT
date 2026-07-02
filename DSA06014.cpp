#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAX = 1000000;
bool isPrime[MAX + 1];

void sieve(){
    isPrime[0] = isPrime[1] = 1;
    for(int i = 2; i * i <= MAX; i++) {
        if(!isPrime[i]){
            for(int j = i * i; j <= MAX; j += i) isPrime[j] = 1;
        }
    }
}

void solve(){
    int n;
    cin >> n;

    bool found = 0;

    for(int i = 2; i <= n / 2; i++){
        if(!isPrime[i] && !isPrime[n - i]){
            cout << i << " " << n - i << '\n';
            found = 1;
            break;
        }
    }
    
    if(!found) cout << -1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    sieve();

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}