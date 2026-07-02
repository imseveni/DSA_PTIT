#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, kt;
vector<int> a(25);

bool check(){
    bool c0 = 0, c1 = 0;
    for(int i = 1; i <= n; ++i){
        if(a[i]) c1 = 1;
        else c0 = 1;
    }
    if(!c1 || !c0) return 0;
    return 1;
}

void In(){
    if(!check()) return;
    for(int i = 1; i <= n; ++i){
        if(a[i]) cout << "B";
        else cout << "A";
    }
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

    while(!kt){
        In();
        Try();
    }
}