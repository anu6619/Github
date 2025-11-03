// insert into BST

#include <iostream>
using namespace std;

struct Node 
{
    int data;
    Node* left;
    Node* right;

    Node(int value) 
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BST 
{
public:
    Node* root;

    BST() 
    {
        root = nullptr;
    }

    void insert(int value) 
    {
        root = insertRec(root, value);
    }

    void inorder() 
    {
        inorderRec(root);
    }

private:
    Node* insertRec(Node* node, int value)
    {
        if (node == nullptr) 
        {
            return new Node(value);
        }

        if (value < node->data) 
        {
            node->left = insertRec(node->left, value);
        } 
        else if (value > node->data) 
        {
            node->right = insertRec(node->right, value);
        }

        return node;
    }

    void inorderRec(Node* node) 
    {
        if (node != nullptr) 
        {
            inorderRec(node->left);
            cout << node->data << " ";
            inorderRec(node->right);
        }
    }
};

int main() 
{
    BST tree;

    tree.insert(8);
    tree.insert(3);
    tree.insert(10);
    tree.insert(1);
    tree.insert(6);
    tree.insert(14);
    tree.insert(4);
    tree.insert(7);
    tree.insert(13);

    std::cout << "Inorder traversal of the BST: ";
    tree.inorder();
    std::cout << std::endl;

    return 0;
}
