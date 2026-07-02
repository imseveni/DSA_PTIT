#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k, cnt;
int a[25];

bool ngto(int n){
    if(n < 2) return 0;
    for(int i = 2; i * i <= n; ++i){
        if(n % i == 0) return 0;
    }
    return 1;
}

void In(){
    ++cnt;
    if(!ngto(cnt)) return;
    cout << cnt << ": ";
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

    for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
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