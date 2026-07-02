#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;

        set<int> a, b, Union;
        for(int i = 1; i <= n; ++i){
            int x;
            cin >> x;
            Union.insert(x);
            a.insert(x);
        }

        for(int i = 1; i <= m; ++i){
            int x;
            cin >> x;
            Union.insert(x);
            b.insert(x);
        }

        for(auto x : Union) cout << x << ' ';
        cout << '\n';
        for(auto x : a){
            if(b.count(x)){
                cout << x << ' ';
            }
        } 
        cout << '\n';
    }
}