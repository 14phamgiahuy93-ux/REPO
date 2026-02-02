#include <iostream>
#include <climits>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

// Tạo node mới
Node* createNode(int x)
{
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

// Hàm kiểm tra BST
bool isBST(Node* root, int minVal, int maxVal)
{
    if (root == NULL)
        return true;

    if (root->data <= minVal || root->data >= maxVal)
        return false;

    return isBST(root->left, minVal, root->data) &&
           isBST(root->right, root->data, maxVal);
}

int main()
{
    // Ví dụ tạo cây:
    //        10
    //       /  \
    //      5   20
    //         /
    //        15

    Node* root = createNode(10);
    root->left = createNode(5);
    root->right = createNode(20);
    root->right->left = createNode(15);

    if (isBST(root, INT_MIN, INT_MAX))
        cout << "Day la cay BST";
    else
        cout << "Day KHONG phai cay BST";

    return 0;
}
