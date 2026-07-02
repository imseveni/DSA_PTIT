#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k;
int a[25]; 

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

    for(int j = n - k + i; j >= a[i - 1] + 1; --j){
        a[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        cin >> n >> k;
        
        Try(1);
    }
}