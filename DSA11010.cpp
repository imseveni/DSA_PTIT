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

void insert(Node* root, int u, int v, char x){
    if(root == NULL) return;

    if(root->data == u){
        if(x == 'L') root->left = new Node(v);
        else root->right = new Node(v);
    }
    else{
        insert(root->left, u, v, x);
        insert(root->right, u, v, x);
    }
}

bool levelOrder(Node* root){
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    int leaf = -1;

    while(!q.empty()){
        auto x = q.front(); q.pop();
        Node* top = x.first;
        int level = x.second;

        if(top->left != NULL && top->right == NULL) return 0;
        if(top->left == NULL && top->right != NULL) return 0;

        if(top->left != NULL) q.push({top->left, level + 1});
        else{
            if(leaf == -1) leaf = level;
            else if(leaf != level) return 0;
        }
        if(top->right != NULL) q.push({top->right, level + 1});
        else{
            if(leaf == -1) leaf = level;
            else if(leaf != level) return 0;
        }
    }

    return 1;
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;

    while(n--){
        int u, v;
        char x;
        cin >> u >> v >> x;

        if(root == NULL){
            root = new Node(u);
            if(x == 'L') root->left = new Node(v);
            else root->right = new Node(v);
        }
        else insert(root, u, v, x);
    }

    if(levelOrder(root)) cout << "Yes";
    else cout << "No";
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