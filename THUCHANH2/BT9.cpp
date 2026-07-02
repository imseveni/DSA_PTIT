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

        queue<string> q;
        q.push("0");
        q.push("1");
        while(!q.empty()){
            string s = q.front();q.pop();
            if(2 * s.size() > n) break;
            string x = s;
            reverse(x.begin(), x.end());
            cout << s << x << ' ';

            q.push(s + "0");
            q.push(s + "1");
        }

        cout << '\n';
    }
}