#include <bits/stdc++.h>
#define ll long long

using namespace std;

vector<string> v;

bool check(string s){
    if(s.size() % 2) return 0;

    string x = s;
    reverse(x.begin(), x.end());
    if(s != x) return 0;
    return 1;
}

void ngthuy(){
    int n = 10000;
    queue<string> q;
    q.push("4");
    q.push("5");
    while(n--){
        string s = q.front();
        q.pop();

        string x = s;
        reverse(x.begin(), x.end());
        v.emplace_back(s + x);

        q.push(s + "4");
        q.push(s + "5");
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    ngthuy();
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        for(int i = 0; i < n; ++i) cout << v[i] << ' ';
        cout << '\n'; 
    }
}