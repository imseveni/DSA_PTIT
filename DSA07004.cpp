#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int T;
    cin >> T;
    while(T--){
        string s;
        cin >> s;

        stack<char> st;
        int ans = 0;
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == '('){
                st.push(s[i]);
            }
            else{
                if(!st.empty()) st.pop();
                else{
                    ++ans;
                    st.push(s[i]);
                }
            }
        }

        ans += st.size() / 2;
        cout << ans << '\n';
    }
}