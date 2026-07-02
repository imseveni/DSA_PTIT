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

    stack<ll> st;
    while(n--){
        string s;
        cin >> s;

        if(check(s)){
            ll a = st.top(); st.pop();
            ll b = st.top(); st.pop();

            ll c;
            if(s == "+") c = b + a;
            if(s == "-") c = b - a;
            if(s == "*") c = b * a;
            if(s == "/") c = b / a;

            st.push(c);
        }
        else st.push(stoll(s));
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