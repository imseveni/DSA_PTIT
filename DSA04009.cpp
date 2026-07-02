#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int n, k;

struct Matrix{
    ll a[15][15];

    Matrix(){
        memset(a, 0, sizeof(a));
    }

    Matrix operator * (Matrix& b){
        Matrix c;

        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j){
                for(int k = 0; k < n; ++k){
                    c.a[i][j] = (c.a[i][j] + (this->a[i][k] * b.a[k][j]) % MOD) % MOD;
                }
            }
        }

        return c;
    }
};

Matrix Pow(Matrix A, ll k){
    if(k == 1) return A;

    Matrix ans = Pow(A, k >> 1);
    ans = ans * ans;

    if(k & 1) return ans * A;
    return ans;
}

void solve(){
    cin >> n >> k;

    Matrix A;
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j) cin >> A.a[i][j];
    }

    A = Pow(A, k);

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j) cout << A.a[i][j] << ' ';
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}