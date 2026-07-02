#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
    }
    
    vector<int> left(n + 1), right(n + 1);
    stack<int> st;

    for(int i = 1; i <= n; ++i){
        while(!st.empty() && a[st.top()] >= a[i]) st.pop();
        if(st.empty()) left[i] = 0;
        else left[i] = st.top();
        st.push(i);
    }

    while(!st.empty()) st.pop();

    for(int i = n; i >= 1; --i){
        while(!st.empty() && a[st.top()] >= a[i]) st.pop();
        if(st.empty()) right[i] = n + 1;
        else right[i] = st.top();
        st.push(i);
    }

    ll ans = 0;
    for(int i = 1; i <= n; ++i){
        ans = max(ans, a[i] * (right[i] - left[i] - 1) * 1ll);
    }
    cout << ans;
}