#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    // cin.ignore();

    while(t--){
        string s;
        cin >> s;

        stack<pair<char, int>> st;

        int ans = 0, tmp = 0;
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == ')'){
                if(st.empty()){
                    tmp = 0;
                    continue;
                }
                auto top = st.top();
                tmp = i - top.second + 1; 
            }
            else{
                st.push({s[i], i});
            }
        }

        cout << ans << '\n';
    }
}