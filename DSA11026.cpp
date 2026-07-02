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

Node* buildTree(int a[], int start, int end){
    if(start > end) return NULL;

    int mid = start + (end - start) / 2;
    Node* root = new Node(a[mid]);

    root->left = buildTree(a, start, mid - 1);
    root->right = buildTree(a, mid + 1, end);

    return root;
}

void Postorder(Node* root){
    if(root == NULL) return;

    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << ' ';
}

void solve(){
    int n;
    cin >> n;

    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a + n);

    Node* root = buildTree(a, 0, n - 1);

    Postorder(root);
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