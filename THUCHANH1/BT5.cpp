#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct bohai{
    string pos;
    int total;
};

int n, k;
int a[15];
int f[15];
vector<bohai> v;

bool cmp(bohai a, bohai b){
    if(a.total == b.total){
        return a.pos < b.pos;
    }
    return a.total < b.total;
}

void In(){
    int sum = 0;
    for(int i = 1; i <= n; ++i){
        if(f[i]) sum += a[i];
        if(sum > k) return;
    }
    if(!sum) return;
    string s = "";
    for(int i = 1; i <= n; ++i){
        if(f[i]){
            s = s + to_string(i) + " ";
        }
    }
    v.push_back({s, sum});
}

void Try(int i){
    if(i > n){
        In();
        return;
    }

    for(int j = 0; j <= 1; ++j){
        f[i] = j;
        Try(i + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> k;

    for(int i = 1; i <= n; ++i){
        cin >> a[i];
    }

    Try(1);

    if(!v.size()){
        cout << -1;
        return 0;
    }
    sort(v.begin(), v.end(), cmp);

    for(int i = 0; i < v.size(); ++i){
        cout << v[i].pos << '\n';
        cout << "Sum = " << v[i].total << '\n';
    }
}