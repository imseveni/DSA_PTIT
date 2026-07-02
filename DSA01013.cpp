#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    string gray;
    cin >> gray;

    int n = gray.size();

    string binary = "";
    binary.resize(n);

    binary[0] = gray[0];

    for(int i = 1; i < n; ++i){
        binary[i] = (binary[i - 1] - '0') ^ (gray[i] - '0') + '0';
    }

    cout << binary << '\n';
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