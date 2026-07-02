#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool check(char s){
    if(s == ')' || s == ']' || s == '}') return 1;
    return 0;
}

void solve(){
    string s;
    cin >> s;

    stack<char> st;
    for(int i = 0; i < s.size(); ++i){
        if(check(s[i])){
            if(!st.empty()){
                if(s[i] == ')' && st.top() == '(') st.pop();
                else if(s[i] == ']' && st.top() == '[') st.pop();
                else if(s[i] == '}' && st.top() == '{') st.pop();
                else{
                    cout << "NO\n";
                    return;
                }
            }
            else{
                cout << "NO\n";
                return;
            }
        }
        else{
            st.push(s[i]);
        }
    }
    
    if(st.empty()) cout << "YES\n";
    else cout << "NO\n";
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