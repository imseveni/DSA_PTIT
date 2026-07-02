#include <bits/stdc++.h>
#define ll long long

using namespace std;

void solve(){
    int n;
    cin >> n;

    deque<int> dq;
    while(n--){
        string s;
        cin >> s;
        
        if(s == "PUSHFRONT"){
            int x;
            cin >> x;

            dq.push_front(x);
        }
        else if(s == "PRINTFRONT"){
            if(!dq.empty()) cout << dq.front() <<'\n';
            else cout << "NONE\n";
        }
        else if(s == "POPFRONT"){
            if(!dq.empty()) dq.pop_front();
        }
        else if(s == "PUSHBACK"){
            int x;
            cin >> x;

            dq.push_back(x);
        }
        else if(s == "PRINTBACK"){
            if(!dq.empty()) cout << dq.back() << '\n';
            else cout << "NONE\n";
        }
        else{
            if(!dq.empty()) dq.pop_back();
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