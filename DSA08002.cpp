#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    queue<int> q;
    while(n--){
        string s;
        cin >> s;
        
        if(s == "PUSH"){
            int x;
            cin >> x;

            q.push(x);
        }
        else if(s == "PRINTFRONT"){
            if(!q.empty()) cout << q.front() <<'\n';
            else cout << "NONE\n";
        }
        else{
            if(!q.empty()) q.pop();
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}