#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<char> Ops = {'+', '-', '*', '/'};

bool match(string s, string x){
    if(s.size() != x.size()) return 0;
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == '?') continue;
        if(s[i] != x[i]) return 0;
    }
    return 1;
}

void solve(){
    string s;
    getline(cin, s);

    for(int ab = 10; ab < 100; ++ab){
        for(auto op : Ops){
            for(int cd = 10; cd < 100; ++cd){
                int ef;
                if(op == '+') ef = ab + cd;
                if(op == '-') ef = ab - cd;
                if(op == '*') ef = ab * cd;
                if(op == '/'){
                    if(ab % cd != 0) continue;
                    ef = ab / cd;
                }

                if(ef < 10 || ef > 99) continue;

                string x = to_string(ab) + " " + op + " " + to_string(cd) + " = " + to_string(ef);
                if(match(s, x)){
                    cout << x << '\n';
                    return;
                }
            }
        }
    }

    cout << "WRONG PROBLEM!\n";
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t >> ws;
    while(t--){
        solve();
    }
}