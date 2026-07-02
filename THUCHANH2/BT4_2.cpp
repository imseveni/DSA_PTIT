#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int m;
    cin >> m;
    cin.ignore();
    while(m--){
        string s;
        getline(cin, s);

        string x = "";
        for(char c : s) if(c != ' ') x += c;

        int n = x.size();
        bool keep[n + 1];
        memset(keep, 1, sizeof(keep));
        stack<int> st;

        for(int i = 0; i < n; ++i){
            if(x[i] == '('){
                st.push(i);
            }
            else if(x[i] == ')'){
                int l = st.top();st.pop();

                bool has = 0;
                for(int j = l + 1; j < i; ++j){
                    if(x[j] == '+' || x[j] == '-'){
                        has = 1;
                        break;
                    }
                }

                char pre;
                if(l > 0) pre = x[l - 1];
                else pre = '+';

                if(pre == '-' && has) continue;
                else{
                    keep[l] = 0;
                    keep[i] = 0;
                }
            }
        }

        for(int i = 0; i < n; ++i){
            if(keep[i]) cout << x[i];
        }

        cout << '\n';
    }
}