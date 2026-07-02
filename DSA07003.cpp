#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int T;
    cin >> T >> ws;
    while(T--){
        string s;
        getline(cin, s);

        stack<char> st;
        bool check = 1;
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == ')'){
                bool kt = 0;
                while(!st.empty()){
                    auto top = st.top();st.pop();
                    if(top == '(') break;
                    if(top == '+' || top == '-' || top == '*' || top == '/') kt = 1;
                }
                if(!kt){
                    check = 0;
                    break;
                }
            }
            else{
                st.push(s[i]);
            }
        }

        if(!check) cout << "Yes\n";
        else cout << "No\n";
    }
}