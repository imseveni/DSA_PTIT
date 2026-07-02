#include <bits/stdc++.h>
#define ll long long

using namespace std;

int isOperator(char c){
    if(c == '^') return 3;
    if(c == '*' || c == '/') return 2;
    if(c == '+' || c == '-') return 1;
    return 0;
}

bool isOperand(char c){
    return isalnum(c);
}

void solve(){
    string s;
    cin >> s;

    stack<char> st;
    string res = "";

    for(int i = 0; i < s.size(); ++i){
        char c = s[i];

        if(isOperand(c)){
            res += c;
        }
        else if(c == '('){
            st.push(c);
        }
        else if(c == ')'){
            while(!st.empty() && st.top() != '('){
                res += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop();
        }
        else{
            while(!st.empty() && isOperator(st.top()) >= isOperator(c)){
                res += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty()){
        res += st.top();
        st.pop();
    }

    cout << res << '\n';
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