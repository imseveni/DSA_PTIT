#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll calc(int h[], int n){
    stack<int> st;
    ll MAX = 0;

    for(int i = 0; i <= n; ++i){
        int cur;
        if(i == n) cur = 0;
        else cur = h[i];

        while(!st.empty() && cur < h[st.top()]){
            int top_idx = st.top();st.pop();
            
            ll hei = h[top_idx];
            ll wid;
            if(st.empty()) wid = i;
            else wid = (i - st.top() - 1);

            MAX = max(MAX, hei * wid);
        }
        st.push(i);
    }
    return MAX;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int m, n;
    cin >> m >> n;

    int yellow[n + 1], blue[n + 1];
    for(int i = 0; i < n; ++i){
        cin >> yellow[i];
        blue[i] = m - yellow[i];
    }

    ll m_y = calc(yellow, n);
    ll m_b = calc(blue, n);

    cout << max(m_y, m_b);
}