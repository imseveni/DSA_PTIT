#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll findmin(int n){
    string s = to_string(n);
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == '6'){
            s[i] = '5';
        }
    }
    n = stoll(s);
    return n;
}

ll findmax(int n){
    string s = to_string(n);
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == '5'){
            s[i] = '6';
        }
    }
    n = stoll(s);
    return n;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    ll a, b;
    cin >> a >> b;

    cout << findmin(a) + findmin(b) << ' ';
    cout << findmax(a) + findmax(b);
}