#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];

    stack<pair<ll, ll>> st;
    ll res = 0;

    for(int i = 1; i <= n; ++i){
        int cnt = 1;
        while(!st.empty() && st.top().first < a[i]){
            res += st.top().second;
            st.pop();
        }

        if(!st.empty()){
            if(st.top().first == a[i]){
                res += st.top().second;
                cnt += st.top().second;
                st.pop();

                if(!st.empty()) ++res;
            }
            else{
                ++res;
            }
        }
        st.push({a[i], cnt});
    }

    cout << res;
}