#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int m;
    cin >> m;
    cin.ignore();
    while(m--){
        string s;
        getline(cin, s);

        string x = "";
        int flag = 0;
        for(int i = 0; i < s.size(); ++i){
            if(s[i] == '('){
                if(x.empty()) continue;
                if(x.back() == '-'){
                    x += s[i];
                    ++flag;
                }
            }
            else if(s[i] == ')'){
                if(flag){
                    --flag;
                    x += s[i];
                }
            }
            else{
                if(s[i] == ' ') continue;
                x += s[i];
            }
        }

        cout << x << '\n';
    }
}