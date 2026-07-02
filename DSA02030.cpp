#include <bits/stdc++.h>
#define ll long long

using namespace std;

char c, a[30];
int k;

void In(){
    for(int i = 1; i <= k; ++i) cout << a[i];
    cout << '\n';
}

void Try(int i){
    if(i > k){
        In();
        return;
    }

    for(char j = a[i - 1]; j <= c; ++j){
        a[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    cin >> c >> k;

    a[0] = 'A';
    Try(1);
}