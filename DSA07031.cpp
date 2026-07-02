#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool check(string s){
    if(s == "+" || s == "-" || s == "*" || s == "/") return 1;
    return 0;
}

void solve(){
    int n;
    cin >> n;

    string s[n + 1];
    for(int i = 1; i <= n; ++i) cin >> s[i];

    stack<ll> st;
    for(int i = n; i > 0; --i){
        if(check(s[i])){
            ll a = st.top(); st.pop();
            ll b = st.top(); st.pop();

            ll c;
            if(s[i] == "+") c = a + b;
            if(s[i] == "-") c = a - b;
            if(s[i] == "*") c = a * b;
            if(s[i] == "/") c = a / b;

            st.push(c);
        }
        else st.push(stoll(s[i]));
    }

    cout << st.top() << '\n';
    st.pop();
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