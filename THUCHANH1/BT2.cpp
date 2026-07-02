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

    Matrix operator * (const Matrix &other){
        Matrix C;

        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j){
                for(int k = 0; k < n; ++k){
                    C.a[i][j] = (C.a[i][j] + a[i][k] * other.a[k][j]) % MOD;
                }
            }
        }

        return C;
    }

};

Matrix pow(Matrix A, ll k){
    Matrix ans;
    
    for(int i = 0; i < n; ++i){
        ans.a[i][i] = 1;
    }

    while(k){
        if(k & 1) ans = ans * A;
        A = A * A;
        k >>= 1;
    }

    return ans;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        cin >> n >> k;

        Matrix A;
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j) cin >> A.a[i][j];
        }

        Matrix ans = pow(A, k);

        ll sum = 0;

        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j){
                if(i + j == n - 1){
                    sum = (sum + ans.a[i][j]) % MOD;
                }
            }
        }

        cout << sum % MOD << '\n';
    }
}