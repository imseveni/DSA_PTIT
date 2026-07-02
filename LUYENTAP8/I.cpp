/*
Cho xâu nhị phân S có độ dài không quá 5000.

Với mỗi cặp (L,R), hãy kiểm tra xem đoạn liên tiếp các bít nhị phân từ vị trí L đến vị trí R (chỉ số tính từ 1) có phải là xâu nhị phân đối xứng hay không.

Input

Dòng đầu tiên ghi xâu S (độ dài không quá 5000 ký tự nhị phân)

Dòng thứ 2 ghi số M là số truy vấn

M dòng tiếp theo, mỗi dòng ghi một cặp số (L,R). (1 ≤ L ≤ R ≤ N) với N là độ dài của xâu S.

Output

Với mỗi truy vấn, ghi ra YES nếu đoạn con là xâu đối xứng, ghi ra NO nếu ngược lại.

Ví dụ

Input
1001010

1

6 7

Output
NO
*/

#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;

    int n = s.size();
    s = " " + s;

    bool dp[n + 1][n + 1] = {};
    for(int i = 1; i <= n; ++i){
        dp[i][i] = 1;
        if(s[i] == s[i + 1]) dp[i][i + 1] = 1;
    }

    for(int i = 1; i <= n; ++i){
        for(int j = i + 2; j <= n; ++j){
            if(dp[i + 1][j - 1] && s[i] == s[j]){
                dp[i][j] = 1;
            }
        }
    }

    int m;
    cin >> m;
    while(m--){
        int l, r;
        cin >> l >> r;
        if(dp[l][r]) cout << "YES";
        else cout << "NO";
        cout << '\n';
    }
}