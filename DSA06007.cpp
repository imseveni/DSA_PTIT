#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        vector<int> a(n + 1), b;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        b = a;
        sort(b.begin() + 1, b.end());

        int i = 1, j = n;
        while(i <= j){
            bool kt = 0;
            if(b[i] == a[i]){
                ++i;
                kt = 1;
            }
            if(b[j] == a[j]){
                --j;
                kt = 1;
            }
            if(!kt) break;
        }

        cout << i << ' ' << j << '\n';
    }
}