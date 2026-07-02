#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int a, b;
};

bool cmp(bohai &u, bohai &v){
    return u.b < v.b;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<bohai> v(n + 1);
        for(int i = 1; i <= n; ++i) cin >> v[i].a >> v[i].b;
        sort(v.begin() + 1, v.end(), cmp);
        int tmp = v[1].b, ans = 1;
        for(int i = 2; i <= n; ++i){
            if(v[i].a >= tmp){
                tmp = v[i].b;
                ++ans;
            }
        }
        cout << ans << '\n';
    }
}