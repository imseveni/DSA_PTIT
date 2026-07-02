#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int pos = n + 1;
        for(int i = 1; i <= n; ++i){
            int x;
            cin >> x;
            if(x && pos > n) pos = i; 
        }

        cout << pos - 1 << '\n';
    }
}