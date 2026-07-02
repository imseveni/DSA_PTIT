#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        ll p;
        cin >> p;
        if(p < 10){
            cout << p << '\n';
            continue; 
        }
        bool kt = 1;
        string s = "";
        while(p > 1){
            ll tmp = p;
            for(int i = 9; i > 1; --i){
                if(p % i == 0){
                    s = s + to_string(i);
                    p /= i;
                    break;
                }
            }
            if(tmp == p){
                kt = 0;
                cout << -1 << '\n';
                break;
            }
        }
        reverse(s.begin(), s.end());
        if(kt) cout << s << '\n';
    }
}