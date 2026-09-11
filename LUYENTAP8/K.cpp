/*
Cho một mảng A[] gồm N số nguyên và số K. Tính số cách lấy tổng các phần tử của A[] để bằng K. 
Phép lấy lặp các phần tử hoặc sắp đặt lại các phần tử được chấp thuận. Ví dụ với mảng A[] = {1, 5, 6}, K = 7 ta có 6 cách sau:

7 = 1 + 1 + 1 + 1 + 1 + 1 + 1 (lặp số 1 7 lần)

7 = 1 + 1 + 5 (lặp số 1)

7 = 1 + 5 + 1 (lặp và sắp đặt lại số 1)

7 = 1 + 6

7 = 6 + 1

Input:

Dòng đầu tiên đưa vào số lượng bộ PassArgument T.
Những dòng kế tiếp đưa vào các bộ PassArgument. Mỗi bộ PassArgument gồm hai phần: phần thứ nhất đưa vào N và K; dòng tiếp theo đưa vào N số của mảng A[]; các số được viết cách nhau một vài khoảng trống.
T, N, K, A[i] thỏa mãn ràng buộc: 1≤T≤100;  1≤N≤1000; 1≤A[i]≤100.
Output:

Đưa ra kết quả mỗi PassArgument theo từng dòng. Khi kết quả quá lớn đưa ra kết quả dưới dạng modulo với 10^9+7.
Ví dụ:

 

Input
2
3 7
1 5 6
4 14
12 3 1 9

Output
6
150

--------------------------------------------
*/

#include <bits/stdc++.h>
#define ll long long

using namespace std;

const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        ll a[n + 1];
        for(int i = 1; i <= n; ++i) cin >> a[i];

        ll dp[k + 1] = {};
        dp[0] = 1;
        for(int i = 1; i <= k; ++i){
            for(int j = 1; j <= n; ++j){
                if(i >= a[j]){
                    dp[i] = (dp[i] + dp[i - a[j]]) % MOD;
                }
            }
        }

        cout << dp[k] % MOD << '\n';
    }
}