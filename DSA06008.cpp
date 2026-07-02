#include <bits/stdc++.h>
#define ll long long

using namespace std;

long long countPairs(int x, const vector<int>& Y, int nY, const vector<int>& countY) {
    if (x == 0) return 0;
    if (x == 1) return countY[0];

    auto it = upper_bound(Y.begin(), Y.end(), x);
    long long ans = distance(it, Y.end());

    ans += (countY[0] + countY[1]);

    if(x == 2){
        ans -= (countY[3] + countY[4]);
    }
    if(x == 3){
        ans += countY[2];
    }

    return ans;
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> X(n), Y(m);
    vector<int> countY(5, 0);

    for(int i = 0; i < n; i++) cin >> X[i];
    for(int i = 0; i < m; i++){
        cin >> Y[i];
        if(Y[i] < 5) countY[Y[i]]++;
    }

    sort(Y.begin(), Y.end());

    long long totalPairs = 0;
    for(int x : X) {
        totalPairs += countPairs(x, Y, m, countY);
    }
    cout << totalPairs;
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