#include <bits/stdc++.h>
#define ll long long

using namespace std;

string s, x;
vector<int> visited(20);

void In(){
    for(int i = 0; i < s.size(); ++i) cout << x[i];
    cout << ' ';
}

void Try(int i){
    if(i == s.size()){
        In();
        return;
    }

    for(int j = 0; j < s.size(); ++j){
        if(!visited[j]){
            visited[j] = 1;
            x[i] = s[j];
            Try(i + 1);
            visited[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        cin >> s;
        visited.clear();
        Try(0);
        cout << '\n';
    }
}