#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    int val, pos;
};

bool cmp(bohai a, bohai b){
    return a.val < b.val;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    vector<bohai> v(n);
    for(int i = 0; i < n; ++i){
        cin >> v[i].val;
        v[i].pos = i;
    }
    sort(v.begin(), v.end(), cmp);
    int cnt = 1, ans = 1;
    for(int i = 2; i <= n; ++i){
        if(v[i].pos > v[i - 1].pos) ++cnt;
        else{
            ans = max(ans, cnt);
            cnt = 1;
        }
    }
    cout << n - ans;
}