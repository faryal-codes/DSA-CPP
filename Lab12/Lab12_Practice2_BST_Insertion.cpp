// Lab 12 - Practice 2: Insert 45,15,79,90,10,55,12,20,50 into an empty BST (code + dry run)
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

// INSERT: smaller -> go left, larger -> go right, place at empty spot
Node *insert(Node *root, int value)
{
    if (root == nullptr) return new Node(value);
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;                          // duplicates ignored
}

// MIN = leftmost node
Node *findMin(Node *root)
{
    while (root != nullptr && root->left != nullptr) root = root->left;
    return root;
}

// DRY RUN (insertion path of every value):
//   45 -> becomes the root
//   15 -> 15<45 go left                          -> left child of 45
//   79 -> 79>45 go right                         -> right child of 45
//   90 -> right of 45, 90>79 go right            -> right child of 79
//   10 -> left of 45, 10<15 go left              -> left child of 15
//   55 -> right of 45, 55<79 go left             -> left child of 79
//   12 -> left of 45, 12<15 left, 12>10 right    -> right child of 10
//   20 -> left of 45, 20>15 go right             -> right child of 15
//   50 -> right of 45, 50<79 left, 50<55 left    -> left child of 55
//
//   The BST (drawn below in a block comment):
/*
                     45
                   /    \
                15        79
               /  \      /  \
             10    20  55    90
               \       /
               12    50
*/
//
//   Inorder  (sorted): 10 12 15 20 45 50 55 79 90
//   Preorder         : 45 15 10 12 20 79 55 50 90
//   Postorder        : 12 10 20 15 50 55 90 79 45
int main()
{
    Node *root = nullptr;
    int values[] = {45, 15, 79, 90, 10, 55, 12, 20, 50};
    for (int v : values)
        root = insert(root, v);

    cout << "BST (sideways):" << endl;
    printTree(root);

    cout << "\nInorder  : "; inorder(root);   cout << endl;
    cout << "Preorder : "; preorder(root);  cout << endl;
    cout << "Postorder: "; postorder(root); cout << endl;

    freeTree(root);
    return 0;
}
