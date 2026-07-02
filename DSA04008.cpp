#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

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

Matrix pow(Matrix A, ll n){
    Matrix ans;

    ans.a[0][0] = ans.a[1][1] = 1;

    while(n){
        if(n & 1) ans = ans * A;
        A = A * A;
        n >>= 1;
    }

    return ans;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;

        Matrix x;
        x.a[0][0] = 0;
        x.a[0][1] = x.a[1][0] = x.a[1][1] = 1;

        x = pow(x, n - 1);

        cout << x.a[1][1] << '\n';
    }
}