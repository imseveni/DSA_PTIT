#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool check(string s){
    return (s.size() == 1 && !isdigit(s[0]));
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        string a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        stack<ll> st;
        for(int i = n; i >= 1; --i){
            if(check(a[i])){
                ll x1 = st.top();st.pop();
                ll x2 = st.top();st.pop();

                ll res = 0;
                if(a[i][0] == '+') res = x1 + x2;
                else if(a[i][0] == '-') res = x1 - x2;
                else if(a[i][0] == '*') res = x1 * x2;
                else res = x1 / x2;

                st.push(res);
            }
            else st.push(stoll(a[i]));
        }

        cout << st.top() << '\n';
    }
}