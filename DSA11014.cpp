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

bool isLeaf(Node* root){
    return root->left == NULL && root->right == NULL;
}

void levelOrder(Node* root){
    if(root == NULL){
        cout << 0 << '\n';
        return;
    }

    queue<Node*> q;
    q.push(root);

    int sum = 0;

    while(!q.empty()){
        Node* top = q.front(); q.pop();

        if(top->right != NULL){
            if(isLeaf(top->right)) sum += top->right->data;
            else q.push(top->right);
        }
        if(top->left != NULL && !isLeaf(top->left)) q.push(top->left);
    }

    cout << sum << '\n';
}

void solve(){
    int n;
    cin >> n;

    Node* root = NULL;
    map<int, Node*> mp;

    while(n--){
        int u, v;
        char c;
        cin >> u >> v >> c;

        if(root == NULL){
            root = new Node(u);
            mp[u] = root;

            if(c == 'L'){
                mp[u]->left = new Node(v);
                mp[v] = mp[u]->left;
            }
            else{
                mp[u]->right = new Node(v);
                mp[v] = mp[u]->right;
            }
        }
        else{
            if(c == 'L'){
                mp[u]->left = new Node(v);
                mp[v] = mp[u]->left;
            }
            else{
                mp[u]->right = new Node(v);
                mp[v] = mp[u]->right;
            }
        }
    }

    levelOrder(root);
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}