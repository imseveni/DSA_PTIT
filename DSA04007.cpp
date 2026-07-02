#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll POW(ll a, ll b){
    if(!b) return 1;

    ll x = POW(a, b >> 1);
    if(b & 1) return x * x * a;
    return x * x;
}

ll trans(string x, ll k){
    reverse(x.begin(), x.end());

    ll sum = 0;
    for(int i = 0; i < x.size(); ++i){
        sum += (x[i] - '0') * POW(k, i);
    }

    return sum;
}

void tok(ll x, ll k){
    stack<int> st;
    while(x){
        int r = x % k;
        st.push(r);
        x /= k;
    }

    while(!st.empty()){
        cout << st.top(); st.pop();
    }
    cout << '\n';
}

void solve(){
    ll k;
    string a, b;
    cin >> k >> a >> b;

    ll total = trans(a, k) + trans(b, k); 

    tok(total, k);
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