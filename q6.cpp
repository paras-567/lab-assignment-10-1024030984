#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

bool hasDuplicate(Node* root, unordered_set<int>& s) {
    if(root==NULL)
        return false;
    
    if(s.find(root->data)!=s.end())
        return true;
    
    s.insert(root->data);
    
    return hasDuplicate(root->left, s)||hasDuplicate(root->right, s);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(2);

    unordered_set<int> s;

    cout<<"Input: Tree with 1, 2, 3, 4, 2\n";
    
    cout<<"Output:\n";
    if(hasDuplicate(root, s))
        cout<<"Duplicates Found";
    else
        cout<<"No Duplicates";
    cout<<"\n";

    return 0;
}