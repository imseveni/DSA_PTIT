#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, m;
int a[300005];

bool check(int k){
    int tmp = 0;
    for(int i = 1; i <= n; ++i){
        if(a[i] <= tmp){
            if(tmp - a[i] > k) return 0;
        }
        else{
            if(a[i] + k < tmp){
                tmp = a[i];
            } 
        }
    }
    return 1;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> m;

    for(int i = 1; i <= n; ++i) cin >> a[i];

    int l = 0, r = m, ans = m;

    while(l <= r){
        int mid = (l + r) / 2;
        if(check(mid)){
            ans = mid;
            r = mid - 1;
        }
        else l = mid - 1;
    }

    cout << ans;
}