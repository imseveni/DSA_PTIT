/*
Một bản tin M đã mã hóa bí mật thành các con số theo ánh xạ như sau: ‘A’->1, ‘B’->2, .., ‘Z’->26. 
Hãy cho biết có bao nhiêu cách khác nhau để giải mã bản tin M. 
Ví dụ với bản mã M= "123" nó có thể được giải mã thành ABC (1 2 3), LC (12 3), AW(1 23).

Input:

Dòng đầu tiên đưa vào số lượng bộ PassArgument T.
Những dòng kế tiếp đưa vào các bộ PassArgument. Mỗi bộ PassArgument là một xâu ký tự số M.
T, M thỏa mãn ràng buộc: 1≤T≤100;  1≤length(M)≤40.
Output:

Đưa ra kết quả mỗi PassArgument theo từng dòng.
Ví dụ:

Input

Output

2
123
2563

3
2
*/

#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        string m;
        cin >> m;

        int len = m.size();
        m = " " + m;

        int dp[len + 1] = {};
        dp[0] = 1;
        dp[1] = (m[1] != '0');

        for(int i = 2; i <= len; ++i){
            if(m[i] != '0') dp[i] = dp[i - 1];
            int num = (m[i - 1] - '0') * 10 + (m[i] - '0');
            if(num >= 10 && num <= 26) dp[i] += dp[i - 2];
        }

        cout << dp[len] << '\n';
    }
}