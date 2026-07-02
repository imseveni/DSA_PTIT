#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    queue<int> q;
    while(n--){
        int t;
        cin >> t;

        if(t == 1) cout << q.size() << '\n';
        else if(t == 2){
            if(q.empty()) cout << "YES\n";
            else cout << "NO\n";
        }
        else if(t == 3){
            int x;
            cin >> x;
            q.push(x);
        }
        else if(t == 4){
            if(!q.empty()) q.pop();
        }
        else if(t == 5){
            if(!q.empty()) cout << q.front() << '\n';
            else cout << -1 << '\n';
        }
        else{
            if(!q.empty()) cout << q.back() << '\n';
            else cout << -1 << '\n';
        }
    }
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