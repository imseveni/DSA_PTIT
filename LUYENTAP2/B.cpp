#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k, kt, cnt;
vector<int> a(25);

void In(){
    if(cnt % k) return;
    for(int i = 1; i <= n; ++i) cout << a[i];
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

    cin >> n >> k;

    while(!kt){
        In();
        Try();
        ++cnt;
    }
}