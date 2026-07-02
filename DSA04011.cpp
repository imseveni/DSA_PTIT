#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll Pow(ll a, ll b){
    if(!b) return 1;

    ll ans = Pow(a, b >> 1);
    ans = ans * ans;
    if(b & 1) return ans * a;
    return ans; 
}

ll trans(string x){
    reverse(x.begin(), x.end());

    ll sum = 0;
    for(int i = 0; i < x.size(); ++i){
        sum += (x[i] - '0') * Pow(2, i);
    }

    return sum;
}

void solve(){
    string s1, s2;
    cin >> s1 >> s2;

    cout << trans(s1) * trans(s2) << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}