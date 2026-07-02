#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n + 1], newa[n + 1];
        for(int i = 1; i <= n; ++i){
            cin >> a[i];
            newa[i] = a[i];
        }
        sort(a + 1, a + n + 1);

        if(n % 2 && (a[n / 2 + 1] != newa[n / 2 + 1])){
            cout << "No" << '\n';
            continue;
        }
        bool kt = 1;
        for(int i = 1; i <= n; ++i){
            if(newa[i] != a[i] && newa[i] != a[n - i + 1]){
                kt = 0;
                cout << "No" << '\n';
                break;
            }
        }
        if(kt) cout << "Yes" << '\n';   
    }
}