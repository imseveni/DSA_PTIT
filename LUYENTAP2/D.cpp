#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, kt, cnt = 1;
vector<int> a(25);
set<ll> s;

void fibo(){
    ll fi = 1, se = 1;
    s.insert(1);
    for(int i = 2; i <= 90; ++i){
        ll x = fi + se;
        fi = se;
        se = x;
        s.insert(x);
    }
}

void In(){
    if(!s.count(cnt)) return;
    cout << cnt << ": "; 
    for(int i = 1; i <= n; ++i) cout << a[i] << ' ';
    cout << '\n';
}

void Try(){
    int i = n;
    while(a[i]){
        a[i] = 0;
        --i;
    }
    if(!i) kt = 1;
    else a[i] = 1;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    cin >> n;

    fibo();

    while(!kt){
        In();
        Try();
        ++cnt;
    }
}