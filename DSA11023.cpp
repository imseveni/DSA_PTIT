#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct Node{
    int data;
    Node *left, *right;

    Node(int x){
        data = x;
        left = right = NULL;
    }
};

Node* Insert(Node* root, int x){
    if(root == NULL) return new Node(x);

    if(x < root->data){
        root->left = Insert(root->left, x);
    }
    else{
        root->right = Insert(root->right, x);
    }
    return root;
}

void Level(Node* root){
    if(root == NULL) return;

    int ans = 0;
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    while(!q.empty()){
        auto [top, cnt] = q.front(); q.pop();
        ans = max(ans, cnt);

        if(top->left != NULL) q.push({top->left, cnt + 1});
        if(top->right != NULL) q.push({top->right, cnt + 1});
    }

    cout << ans << '\n';
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;

    while(n--){
        int x;
        cin >> x;

        root = Insert(root, x);
    }

    Level(root);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}