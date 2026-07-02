#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, kt;
vector<int> a(20);

bool check(){
    int sum = 0;
    for(int i = 1; i <= n; ++i){
        sum += a[i];
    }
    if(sum % 2) return 0;
    return 1;
}

void In(){
    if(!check()) return;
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

    while(!kt){
        In();
        Try();
    }
}