#include <bits/stdc++.h>
#define ll long long

using namespace std;

void pos(vector<int> in, vector<int> le){
    if(in.empty()) return;

    int root = le[0];

    int k = 0;
    while(in[k] != root) ++k;

    vector<int> leftIn(in.begin(), in.begin() + k);
    vector<int> rightIn(in.begin() + k + 1, in.end());

    unordered_set<int> left(leftIn.begin(), leftIn.end());
    
    vector<int> leftLe, rightLe;
    for(int i = 1; i < le.size(); ++i){
        if(left.count(le[i])) leftLe.emplace_back(le[i]);
        else rightLe.emplace_back(le[i]);
    }

    pos(leftIn, leftLe);
    pos(rightIn, rightLe);

    cout << root << ' ';
}

void solve(){
    int n;
    cin >> n;

    vector<int> in(n), le(n);
    for(int i = 0; i < n; ++i) cin >> in[i];
    for(int i = 0; i < n; ++i) cin >> le[i];

    pos(in, le);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}