#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, kt, cnt = 1;
vector<string> a(25);
vector<int> p(25);
set<string> s;

void In(){
    for(int i = 1; i <= n; ++i){
        if(p[i]) cout << a[i];
    }
    cout << '\n';
}

void Try(){
    int i = n;
    while(p[i]){
        p[i] = 0;
        --i;
    }
    if(!i) kt = 1;
    else p[i] = 1;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    cin >> n;

    for(int i = 1; i <= n; ++i) cin >> a[i];
    reverse(a.begin() + 1, a.begin() + n + 1);

    while(!kt){
        In();
        Try();
    }
}