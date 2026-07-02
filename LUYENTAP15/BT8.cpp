#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];

    vector<int> L(n + 1, 0), R(n + 1, n + 1);
    stack<int> st;

    for(int i = 1; i <= n; i++){
        while(!st.empty() && a[st.top()] >= a[i]) st.pop();
        if(!st.empty()) L[i] = st.top();
        st.push(i);
    }

    st = {};

    for(int i = n; i >= 1; i--){
        while(!st.empty() && a[st.top()] >= a[i]) st.pop();
        if(!st.empty()) R[i] = st.top();
        st.push(i);
    }

    vector<int> ans(n + 2, 0);
    for(int i = 1; i <= n; i++){
        int len = R[i] - L[i] - 1;
        ans[len] = max(ans[len], a[i]);
    }

    for(int i = n - 1; i >= 1; i--){
        ans[i] = max(ans[i], ans[i + 1]);
    }

    for(int i = 1; i <= n; i++){
        cout << ans[i] << " ";
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}