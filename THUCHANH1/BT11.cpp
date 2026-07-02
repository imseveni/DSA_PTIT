#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k;
int a[15];

void In(){
    for(int i = 1; i <= k; ++i){
        cout << a[i] << ' ';
    }
    cout << '\n';
}

void Try(int i){
    if(i > k){
        In();
        return;
    }

    for(int j = max(1, a[i - 1]); j <= n; ++j){
        a[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> k;

    Try(1);
}