// Lab 12 - Practice 3: In the Practice 2 BST delete 15, then 45 (name the case used)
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

// DELETE: handles all 3 cases and records which one was used
Node *deleteNode(Node *root, int key, string &caseUsed)
{
    if (root == nullptr) return nullptr;          // key not found
    if (key < root->data) root->left = deleteNode(root->left, key, caseUsed);
    else if (key > root->data) root->right = deleteNode(root->right, key, caseUsed);
    else
    {
        if (caseUsed.empty())                     // record only the first (real) case
        {
            if (root->left == nullptr && root->right == nullptr)
                caseUsed = "Case 1 (leaf node)";
            else if (root->left == nullptr || root->right == nullptr)
                caseUsed = "Case 2 (one child)";
            else
                caseUsed = "Case 3 (two children - inorder successor)";
        }
        if (root->left == nullptr)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        Node *succ = findMin(root->right);        // smallest in the right subtree
        root->data = succ->data;
        root->right = deleteNode(root->right, succ->data, caseUsed);
    }
    return root;
}

void deleteAndShow(Node *&root, int key)
{
    string caseUsed;
    root = deleteNode(root, key, caseUsed);
    if (caseUsed.empty())
    {
        cout << "\n" << key << " not found - tree unchanged." << endl;
        return;
    }
    cout << "\nAfter deleting " << key << " -> " << caseUsed << endl;
    printTree(root);
    cout << "Inorder : "; inorder(root);  cout << endl;
    cout << "Preorder: "; preorder(root); cout << endl;
}

// Expected:
//  Delete 15 (two children 10 and 20): successor = 20 -> 15 replaced by 20.
//     Inorder : 10 12 20 45 50 55 79 90   Preorder: 45 20 10 12 79 55 50 90
//  Delete 45 (two children): successor = 50 (leftmost of right subtree) -> root becomes 50.
//     Inorder : 10 12 20 50 55 79 90      Preorder: 50 20 10 12 79 55 90
int main()
{
    Node *root = nullptr;
    int values[] = {45, 15, 79, 90, 10, 55, 12, 20, 50};
    for (int v : values)
        root = insert(root, v);

    cout << "Original BST:" << endl;
    printTree(root);
    cout << "Inorder : "; inorder(root);  cout << endl;
    cout << "Preorder: "; preorder(root); cout << endl;

    deleteAndShow(root, 15);
    deleteAndShow(root, 45);

    freeTree(root);
    return 0;
}
