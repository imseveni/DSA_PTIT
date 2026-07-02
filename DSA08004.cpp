#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int k;
    cin >> k;

    string s;
    cin >> s;

    int count[26] = {};
    for(int i = 0; i < s.size(); ++i){
        ++count[s[i] - 'A'];
    }

    priority_queue<int> pq;
    for(int i = 0; i < 26; ++i){
        if(count[i]) pq.push(count[i]);
    }

    while(!pq.empty() && k){
        int top = pq.top(); pq.pop();
        if(top > 1) pq.push(top - 1);
        --k;
    }

    ll ans = 0;
    while(!pq.empty()){
        ll top = pq.top(); pq.pop();
        ans += top * top;
    }

    cout << ans << '\n';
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