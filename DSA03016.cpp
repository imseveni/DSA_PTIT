#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int s, d;
    cin >> s >> d;

    if(s > d * 9){
        cout << -1 << '\n';
        return;
    }

    for(int i = 1; i < 10; ++i){
        if(s - i <= (d - 1) * 9){
            s -= i;
            --d;
            cout << i;
            break;
        }
    }
    while(d){
        for(int i = 0; i < 10; ++i){
            if(s - i <= (d - 1) * 9){
                s -= i;
                --d;
                cout << i;
                break;
            }
        }
    }

    cout << '\n';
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