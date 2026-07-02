#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n, q;
    cin >> n >> q;
    
    int h[n + 1];
    for(int i = 1; i <= n; ++i) cin >> h[i];

    int dp[n + 1] = {};

    stack<int> st;

    for(int i = n; i >= 1; --i){
        while(!st.empty() && h[st.top()] <= h[i]){
            st.pop();
        }

        if(!st.empty()){
            int top = st.top();
            dp[i] = dp[top] + 1;
        }

        st.push(i);
    }

    while(q--){
        int x;
        cin >> x;
        cout << dp[x] << '\n';
    }
}