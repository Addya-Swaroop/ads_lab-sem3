#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
public:
    Node* root;
    BST() {
        root = nullptr;
    }
    Node* insert(Node* node, int val) {
        if (node == nullptr) {
            return new Node(val);
        }
        if (val < node->data) {
            node->left = insert(node->left, val);
        } else if (val > node->data) {
            node->right = insert(node->right, val);
        }
        return node;
    }
    void insert(int val) {
        root = insert(root, val);
    }
    Node* findMin(Node* node) {
        if (node == nullptr) return nullptr;
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
    Node* findMax(Node* node) {
        if (node == nullptr) return nullptr;
        while (node->right != nullptr) {
            node = node->right;
        }
        return node;
    }
    void findPredSucc(Node* node, Node*& pred, Node*& succ, int key) {
        if (node == nullptr) return;
        if (node->data == key) {
            if (node->left != nullptr) {
                pred = findMax(node->left);
            }
            if (node->right != nullptr) {
                succ = findMin(node->right);
            }
            return;
        }
        if (key < node->data) {
            succ = node;
            findPredSucc(node->left, pred, succ, key);
        } else {
            pred = node;
            findPredSucc(node->right, pred, succ, key);
        }
    }
    void inorder(Node* node) {
        if (node == nullptr) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }
};

int main() {
    BST tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);
    cout << "Inorder traversal: ";
    tree.inorder(tree.root);
    cout << endl;
    Node* minNode = tree.findMin(tree.root);
    Node* maxNode = tree.findMax(tree.root);
    cout << "Minimum element: " << (minNode ? minNode->data : -1) << endl;
    cout << "Maximum element: " << (maxNode ? maxNode->data : -1) << endl;
    int key;
    cout << "Enter key to find predecessor and successor: ";
    cin >> key;
    Node* pred = nullptr;
    Node* succ = nullptr;
    tree.findPredSucc(tree.root, pred, succ, key);
    if (pred != nullptr)
        cout << "Predecessor of " << key << ": " << pred->data << endl;
    else
        cout << "Predecessor of " << key << ": None" << endl;
    if (succ != nullptr)
        cout << "Successor of " << key << ": " << succ->data << endl;
    else
        cout << "Successor of " << key << ": None" << endl;
    return 0;
}