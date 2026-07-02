#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    ll a, b;
};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--){
        ll S, T;
        cin >> S >> T;

        set<ll> st;
        queue<bohai> q;
        q.push({S, 0});
        while(1){
            auto [val, cnt] = q.front(); q.pop();
            st.insert(val);
            if(val == T){
                cout << cnt << '\n';
                break;
            }
            else if(val > T){
                if(!st.count(val - 1))
                    q.push({val - 1, cnt + 1});
            }
            else{
                if(!st.count(val - 1))
                    q.push({val - 1, cnt + 1});
                if(!st.count(val * 2))
                    q.push({val * 2, cnt + 1});
            }
        }
    }
}