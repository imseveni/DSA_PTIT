#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
vector<int> a(25), p(25);
set<string> s;

void In(){
    int min = -1, cnt = 0;
    for(int i = 1; i <= n; ++i){
        if(p[i]){
            ++cnt;
            if(a[i] >= min){
                min = a[i];
            }
            else{
                return;
            }
        }
    }
    if(cnt < 2) return;
    string x = "";
    for(int i = 1; i <= n; ++i){
        if(p[i]) x += to_string(a[i]) + " ";
    }
    s.insert(x);
}

void Try(int i){
    if(i > n){
        In();
        return;
    }

    for(int j = 0; j < 2; ++j){
        p[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    cin >> n;

    for(int i = 1; i <= n; ++i) cin >> a[i];

    Try(1);

    for(auto x : s) cout << x << '\n'; 
}