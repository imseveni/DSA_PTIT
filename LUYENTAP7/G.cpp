/*
Cho dãy số nguyên dương A có N phần tử và dãy số nguyên dương B có M phần tử.

Hãy tính độ dài dãy con liên tiếp dài nhất tỉ lệ với nhau. Giả sử kết quả bằng K có nghĩa là tồn tại một chỉ số i trên dãy A và một chỉ số j trên dãy B sao cho:

wPfedj83v4JUAAAAABJRU5ErkJggg==

Input

Dòng đầu ghi hai số N và M (1 ≤ N, M ≤ 104).

Dòng thứ 2 ghi N số của dãy A.

Dòng thứ 3 ghi M số của dãy B.

Các giá trị đều nguyên dương và không quá 109.

Output

Ghi ra độ dài lớn nhất tìm được.

Ví dụ

Input

Output

5 6
2 1 2 4 3
6 3 6 12 7 9

 

4


*/
#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    int a[n + 1], b[m + 1];
    for(int i = 1; i <= n; ++i) cin >> a[i];
    for(int j = 1; j <= m; ++j) cin >> b[j];

}