#include <bits/stdc++.h>
#define ll long long

using namespace std;

char c, a[30];
int k;
bool visited[30];

void In(){
    for(int i = 2; i < k; ++i){
        if(a[i] == 'A' || a[i] == 'E'){
            if(a[i - 1] != 'A' && a[i - 1] != 'E' && a[i + 1] != 'A' && a[i + 1] != 'E') return;
        }
    }
    
    for(int i = 1; i <= k; ++i) cout << a[i];
    cout << '\n';
}

void Try(int i){
    if(i > k){
        In();
        return;
    }
    for(char j = 'A'; j <= c; ++j){
        if(!visited[j - 'A']){
            visited[j - 'A'] = 1;
            a[i] = j;
            Try(i + 1);
            visited[j - 'A'] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie();

    cin >> c;

    k = c - 'A' + 1;
    a[0] = 'A';
    Try(1);
}