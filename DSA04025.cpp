#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

ll n;

struct Matrix{
    ll a[3][3];

    Matrix(){
        memset(a, 0, sizeof(a));
    }

    Matrix operator * (const Matrix& other){
        Matrix C;

        for(int i = 0; i < 2; ++i){
            for(int j = 0; j < 2; ++j){
                for(int k = 0; k < 2; ++k){
                    C.a[i][j] = (C.a[i][j] + a[i][k] * other.a[k][j]) % MOD;
                }
            }
        }

        return C;
    }
};

Matrix pow(Matrix A, ll k){
    Matrix ans;

    for(int i = 0; i < n; ++i) ans.a[i][i] = 1;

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
        cin >> n;

        Matrix A;
        A.a[0][0] = 0;
        A.a[0][1] = A.a[1][0] = A.a[1][1] = 1;

        if(n < 2) cout << n << '\n';
        else{
            A = pow(A, n - 1);
            cout << A.a[1][1] % MOD<< '\n';
        }
    }
}