#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t; 
    cin >> t;
    while(t--){
        string s; 
        cin >> s;

        stack<int> st;
        st.push(-1);

        int ans = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(') st.push(i);
            else{
                st.pop();
                if(st.empty()) st.push(i);
                else{
                    ans = max(ans, i - st.top());
                }
            }
        }

        cout << ans << '\n';
    }
}
