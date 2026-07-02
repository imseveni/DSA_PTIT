#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string binary;
    cin >> binary;

    int n = binary.size();

    string gray;
    gray.resize(n);

    gray[0] = binary[0];
    for(int i = 1; i < n; ++i){
        gray[i] = (binary[i] - '0') ^ (binary[i - 1] - '0') + '0'; 
    }

    cout << gray << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}