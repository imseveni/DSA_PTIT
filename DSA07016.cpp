#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string s;
    cin >> s;

    stack<int> st;
    st.push(1);
    int cur = 1;
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == 'D'){
            st.push(++cur);
        }
        else{
            while(!st.empty()){
                cout << st.top();
                st.pop();
            }
            st.push(++cur);
        }
    }

    while(!st.empty()){
        cout << st.top();
        st.pop();
    }
    
    cout << '\n';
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