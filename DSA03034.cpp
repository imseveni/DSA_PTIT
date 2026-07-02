#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int x, pos;
};

bool cmp(bohai a, bohai b){
    return a.x < b.x;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, m, k;
        cin >> n >> m >> k;
        map<ll, ll> mp1, mp2, mp3;
        while(n--){
            ll x;
            cin >> x;
            ++mp1[x];
        }
        while(m--){
            ll x;
            cin >> x;
            ++mp2[x];
        }
        while(k--){
            ll x;
            cin >> x;
            ++mp3[x];
        }
        bool kt = 0;
        for(auto [val, cnt] : mp1){
            int r = min({cnt, mp2[val], mp3[val]});
            while(r--){
                kt = 1;
                cout << val << ' ';
            }
        }
        if(!kt) cout << "NO";
        cout << '\n';
    }
}