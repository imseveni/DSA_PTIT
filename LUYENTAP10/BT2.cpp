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
        q.push("1");
        while(1){
            string s = q.front();
            q.pop();

            ll num = stoll(s);
            if(num % n == 0){
                cout << s;
                break;
            }

            q.push(s + "0");
            q.push(s + "1");
        }

        cout << '\n';
    }
}