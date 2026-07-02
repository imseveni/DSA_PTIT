#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, k, ans = INT_MAX;
string a[10];
int b[10], visited[10];

void Check(){
    int MIN = INT_MAX, MAX = INT_MIN;

    for(int i = 0; i < n; ++i){
        int tmp = 0;
        for(int j = 0; j < k; ++j){
            tmp = tmp * 10 + a[i][b[j]];
        }
        if(tmp > MAX) MAX = tmp;
        if(tmp < MIN) MIN = tmp;
    }

    ans = min(ans, MAX - MIN);
}

void Try(int i){
    if(i == k){
        Check();
        return;
    }

    for(int j = 0; j < k; ++j){
        if(!visited[j]){
            visited[j] = 1;
            b[i] = j;

            Try(i + 1);

            visited[j] = 0;
        }
    }
}

void solve(){
    cin >> n >> k;

    for(int i = 0; i < n; ++i) cin >> a[i];

    Try(0);

    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}