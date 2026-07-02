#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    int a[n + 1], ans[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    stack<int> st;
    for(int i = n; i >= 1; --i){
        while(!st.empty() && a[i] >= st.top()){
            st.pop();
        }

        if(st.empty()) ans[i] = -1;
        else ans[i] = st.top();
        st.push(a[i]);
    }

    for(int i = 1; i <= n; ++i){
        cout << ans[i] << ' ';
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