#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k;
int a[35];
set<string> st;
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

    for(int j = a[i - 1] + 1; j <= n; ++j){
        a[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> k;

    v.emplace_back("chien");
    while(n--){
        string s;
        cin >> s;

        st.insert(s);
    }

    for(auto s : st) v.emplace_back(s);
    n = v.size() - 1;
    
    Try(1);
}