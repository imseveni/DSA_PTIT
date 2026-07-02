#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string s;
    cin >> s;

    stack<int> st;
    st.push(-1);

    bool kt[s.size() + 1] = {};

    for(int i = 0; i < s.size(); ++i){
        if(s[i] == '(' || s[i] == '['){
            st.push(i);
        }
        else{
            if(s[i] == ')'){
                if(!st.empty() && s[st.top()] == '('){
                    kt[i] = kt[st.top()] = 1;
                    st.pop();
                }
                else st.push(i);
            }
            if(s[i] == ']'){
                if(!st.empty() && s[st.top()] == '['){
                    kt[i] = kt[st.top()] = 1;
                    st.pop();
                }
                else{
                    st.push(i);
                }
            }
        }
    }

    int ans = 0, tmp = 0;

    for(int i = 0; i < s.size(); ++i){
        if(kt[i]){
            if(s[i] == '[') ++tmp;
        }
        else{
            ans = max(ans, tmp);
            tmp = 0;
        }
    }

    cout << max(ans, tmp);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
        // cout << '\n';
    }
}