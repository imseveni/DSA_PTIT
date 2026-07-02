#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n;
int a[105];
bool kt;

void Try(int i, int k, int sum = 0){
    if(kt) return;

    if(sum == k){
        kt = 1;
        cout << "YES" << '\n';
        return;
    }

    for(int j = i; j <= n; ++j){
        if(sum + a[j] <= k) Try(j + 1, k, sum + a[j]);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        cin >> n;
        fill(a, a + 105, 0);
        int total = 0;
        kt = 0;
        for(int i = 1; i <= n; ++i){
            cin >> a[i];
            total += a[i];
        }
        
        if(total & 1){
            cout << "NO" << '\n';
            continue;
        }

        sort(a + 1, a + n + 1);

        Try(1, total / 2);
    }
}