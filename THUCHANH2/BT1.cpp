#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool check(string s){
    return (s.size() == 1 && !isdigit(s[0]));
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;

        stack<pair<char, int>> st;
        int a[s.size() + 1] = {};
        fill(a, a + s.size() + 1, -1);
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == '('){
                st.push({'(', i});
            }
            else if(s[i] == ')'){
                if(st.empty()) continue;
                auto top = st.top();st.pop();
                if(top.first == '('){
                    a[top.second] = 0;
                    a[i] = 1;
                }
            }
            else{
                a[i] = 2;
            }
        }

        for(int i = 0; i < s.size(); ++i){
            if(a[i] == 2) cout << s[i];
            else cout << a[i];
        }

        cout << '\n';
    }
}