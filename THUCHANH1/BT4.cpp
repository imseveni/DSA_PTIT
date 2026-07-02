#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    int a[n + 1];
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
    }

    int ans[2] = {};
    int i = 1, j = n, cnt = 0;
    while(i <= j){
        if(a[i] > a[j]){
            ans[cnt % 2] += a[i];
            ++i;
        }
        else{
            ans[cnt % 2] += a[j];
            --j;
        }
        ++cnt;
    }
    
    cout << ans[0] << ' ' << ans[1];
}