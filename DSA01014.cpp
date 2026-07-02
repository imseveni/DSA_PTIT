#include <bits/stdc++.h>
#define ll long long

using namespace std;

int visited[25];
int a[25];
int ans;

bool Check(int n, int k, int s){
    int sum = 0;
    for(int i = 1; i <= k; ++i){
        sum += a[i];
    }

    if(sum == s){
        // for(int i = 1; i <= k; ++i){
        //     cout << a[i] << ' ';
        // }
        // cout << '\n';
        return 1;
    }
    return 0;
}

void Try(int i, int n, int k, int s){
    if(i > k){
        if(Check(n, k, s)) ++ans;
        return;
    }

    for(int j = a[i - 1] + 1; j <= n - k + i; ++j){
        if(!visited[j]){
            visited[j] = 1;
            a[i] = j;
            Try(i + 1, n, k, s);
            visited[j] = 0;
        }
    }
}

void solve(){
    int n, k, s;
    while(cin >> n >> k >> s){
        if(!n && !k && !s) return;

        fill(visited, visited + n + 1, 0);
        fill(a, a + k + 1, 0);
        ans = 0;
        Try(1, n, k, s);

        cout << ans << '\n';
    }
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