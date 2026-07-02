#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    ll s, p;
};

bool cmp(bohai &u, bohai &v){
    if(u.s == v.s) return u.p > v.p;
    return u.s < v.s;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<bohai> a(n);
        for(int i = 0; i < n; ++i) cin >> a[i].s >> a[i].p;
        sort(a.begin(), a.end(), cmp);
        ll ans = 0, cnt = 1;
        for(int i = 0; i < n; ++i){
            if(a[i].s >= cnt){
                ans += a[i].p;
                ++cnt;
            }
        }
        cout << ans << '\n';
    }
}