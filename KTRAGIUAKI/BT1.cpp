#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[15], used[15];

void In(){
    int sum = 0;
    for(int i = 1; i < n; ++i){
        sum += a[i] - a[i + 1];
    }

    if(sum > 0){
        for(int i = 1; i <= n; ++i) cout << a[i] << ' ';
        cout << '\n';
    }
    else return;
}

void Try(int i){
    if(i > n){
        In();
        return;
    }

    for(int j = 1; j <= n; ++j){
        if(!used[j]){
            used[j] = 1;
            a[i] = j;
            Try(i + 1);
            used[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n;

    Try(1);
}