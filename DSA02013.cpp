#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, p, s;
int prime[250];
vector<int> primes, a, v;
vector<vector<int>> ans;

void ngto(){
    prime[0] = prime[1] = 1;
    for(int i = 2; i * i <= 200; ++i){
        if(!prime[i]){
            for(int j = i * i; j <= 200; j+=i) prime[j] = 1;
        }
    }

    for(int i = 2; i <= 200; ++i){
        if(!prime[i]) primes.emplace_back(i);
    }
}

void Try(int i, int count, int sum){
    if(count == n){
        if(sum == s){
            ans.emplace_back(v);
        }
        return;
    }

    for(int j = i; j < a.size(); ++j){
        if(sum + a[j] <= s){
            v.emplace_back(a[j]);
            Try(j + 1, count + 1, sum + a[j]);
            v.pop_back();
        }
        else break;
    }
}

void solve(){
    cin >> n >> p >> s;

    a.clear(); v.clear(); ans.clear();
    for(auto x : primes){
        if(x > p && x <= s) a.emplace_back(x);
    }

    Try(0, 0, 0);

    cout << ans.size() << '\n';
    for(auto x : ans){
        for(auto u : x) cout << u << ' ';
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    ngto();
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}