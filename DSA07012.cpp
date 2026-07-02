#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool isOperator(string s){
    if(s == "+" || s == "-" || s == "*" || s == "/") return 1;
    return 0;
}

void solve(){
    string s;
    cin >> s;

    stack<string> st;
    for(int i = 0; i < s.size(); ++i){
        if(isOperator(string(1, s[i]))){
            string s1 = st.top(); st.pop();
            string s2 = st.top(); st.pop();

            string x = "(" + s2 + string(1, s[i]) + s1 + ")";
            st.push(x);
        }
        else{
            st.push(string(1, s[i]));
        }
    }

    cout << st.top() << '\n';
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