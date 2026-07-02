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

void Inorder(Node* root){
    if(root == NULL) return;

    Inorder(root->left);
    cout << root->data << ' ';
    Inorder(root->right);
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;

    set<int> s;
    while(n--){
        int u, v;
        char x;
        cin >> u >> v >> x;

        if(!s.count(u)){
            root = Insert(root, u);
            s.insert(u);
        }
        if(!s.count(v)){
            root = Insert(root, v);
            s.insert(v);
        }
    }

    Inorder(root);
    cout << '\n';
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