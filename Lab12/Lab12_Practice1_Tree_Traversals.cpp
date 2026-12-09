// Lab 12 - Practice 1: Build a tree with root 10, left 5, right 15 and print all three traversals
#include <iostream>
#include <string>
using namespace std;

// A node = one value + pointer to left child + pointer to right child
struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

// PREORDER : Root -> Left -> Right
void preorder(Node *n)
{
    if (n == nullptr) return;
    cout << n->data << " ";
    preorder(n->left);
    preorder(n->right);
}

// INORDER : Left -> Root -> Right
void inorder(Node *n)
{
    if (n == nullptr) return;
    inorder(n->left);
    cout << n->data << " ";
    inorder(n->right);
}

// POSTORDER : Left -> Right -> Root
void postorder(Node *n)
{
    if (n == nullptr) return;
    postorder(n->left);
    postorder(n->right);
    cout << n->data << " ";
}

// Free memory: children first, then the node itself
void freeTree(Node *n)
{
    if (n == nullptr) return;
    freeTree(n->left);
    freeTree(n->right);
    delete n;
}

// Draws the tree sideways: right subtree on top, left subtree at the bottom
void printTree(Node *n, int depth = 0)
{
    if (n == nullptr) return;
    printTree(n->right, depth + 1);
    cout << string(depth * 6, ' ') << n->data << endl;
    printTree(n->left, depth + 1);
}

int main()
{
    Node *root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);

    cout << "Tree (sideways):" << endl;
    printTree(root);

    cout << "\nPreorder : "; preorder(root);  cout << endl;
    cout << "Inorder  : "; inorder(root);   cout << endl;
    cout << "Postorder: "; postorder(root); cout << endl;

    freeTree(root);
    return 0;
}
