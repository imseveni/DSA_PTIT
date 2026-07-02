#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    char data;
    Node *left, *right;

    Node(char x){
        data = x;
        left = right = NULL;
    }
};

bool isOperator(string c){
    return c == "+" || c == "-" || c == "*" || c == "/";
}

ll calc(int i, int n, vector<string> a){
    if(i >= n) return 0;

    if(!isOperator(a[i])){
        return stoll(a[i]);
    }

    ll left = calc(2 * i + 1, n, a);
    ll right = calc(2 * i + 2, n, a);

    if(a[i] == "+") return left + right;
    if(a[i] == "-") return left - right;
    if(a[i] == "*") return left * right;
    if(a[i] == "/") return left / right;
}

void solve(){
    int n;
    cin >> n;

    vector<string> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];

    cout << calc(0, n, a);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
        cout << '\n';
    }
}