#include <bits/stdc++.h>
#define ll long long;

using namespace std;

int n, k, cnt;
int a[35], visited[35];
set<string> s;
vector<string> v;

void In(){
    for(int i = 1; i <= k; ++i){
        cout << v[a[i]] << ' ';
    }
    cout << '\n';
}

void Try(int i){
    if(i > k){
        In();
        return;
    }

    for(int j = a[i - 1] + 1; j < v.size(); ++j){
        if(!visited[j]){
            a[i] = j;
            visited[j] = 1;
            Try(i + 1);
            visited[j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        cin >> n >> k;
        
        while(n--){
            string x;
            cin >> x;
            s.insert(x);
        }

        v.emplace_back("chien");
        for(auto x : s){
            v.emplace_back(x);
        }

        Try(1);
    }
}