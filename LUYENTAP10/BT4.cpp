#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<string> v;

bool check(string s){
    int cnt = 0;
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == '2') ++cnt;
    }

    if(cnt > s.size() / 2) return 1;
    return 0;
}

void uuthe(){
    int n = 1000;
    queue<string> q;
    q.push("1");
    q.push("2");
    while(n){
        string s = q.front();
        q.pop();

        if(check(s)){
            n--;
            v.emplace_back(s);
        }

        q.push(s + "0");
        q.push(s + "1");
        q.push(s + "2");
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    uuthe();
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        for(int i = 0; i < n; ++i) cout << v[i] << ' ';
        cout << '\n'; 
    }
}