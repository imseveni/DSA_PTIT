#include <bits/stdc++.h>
#define ll long long

using namespace std;

int n, ans;
int hor[15], mdia[30], sdia[30]; 

void Try(int i){
    if(i > n){
        ++ans;
        return;
    }

    for(int j = 1; j <= n; ++j){
        if(!hor[j] && !mdia[i + j - 1] && !sdia[n + i - j]){
            hor[j] = mdia[i + j - 1] = sdia[n + i - j] = 1;
            Try(i + 1);
            hor[j] = mdia[i + j - 1] = sdia[n + i - j] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    int t;
    cin >> t;
    while(t--){
        cin >> n;

        ans = 0;
        for(int i = 0; i < 15; ++i){
            hor[i] = mdia[i] = sdia[i] = 0;
        }

        Try(1);
        cout << ans << '\n';
    }
}