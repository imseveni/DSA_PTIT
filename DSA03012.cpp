#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;

        int count[100] = {}, m = 0;
        for(int i = 0; i < s.size(); ++i){
            ++count[s[i] - 'a'];
            m = max(m, count[s[i] - 'a']);
        }

        if(s.size() % 2){
            if(m > s.size() / 2 + 1) cout << -1;
            else cout << 1;
        }
        else{
            if(m > s.size() / 2) cout << -1;
            else cout << 1;
        }
        cout << '\n';
    }
}