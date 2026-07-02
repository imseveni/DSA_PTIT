#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int d[] = {2, 3, 5, 7};
vector<ll> ans;

bool check(string s){
    bool kt[10] = {};
    for(char c : s){
        kt[c - '0'] = 1;
    }

    if(!kt[2] || !kt[3] || !kt[5] || !kt[7]) return 0;

    if(s.back() == '2') return 0;

    return 1;
}

void Try(string s){
    if(s.size() > n) return;

    if(s.size() >= 4 && check(s)){
        ans.push_back(stoll(s));
    }

    for(int x : d){
        Try(s + char(x + '0'));
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n;

    Try("");

    sort(ans.begin(), ans.end());

    for(auto x : ans){
        cout << x << '\n';
    }
}