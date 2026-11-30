#include <iostream>
using namespace std;

struct Node {
    string name;
    Node *left, *right;
};

Node* createNode(string n) {
    Node* temp = new Node;
    temp->name = n;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Insert file
Node* insert(Node* root, string n) {
    if (root == NULL)
        return createNode(n);

    if (n < root->name)
        root->left = insert(root->left, n);
    else if (n > root->name)
        root->right = insert(root->right, n);

    return root;
}

// Search file
void search(Node* root, string n) {
    if (root == NULL) {
        cout << "File not found!";
        return;
    }

    if (root->name == n)
        cout << "File found!";
    else if (n < root->name)
        search(root->left, n);
    else
        search(root->right, n);
}

// Display files alphabetically
void display(Node* root) {
    if (root != NULL) {
        display(root->left);
        cout << root->name << endl;
        display(root->right);
    }
}

int main() {
    Node* root = NULL;
    int ch;
    string n;

    do {
        cout << "\n1. Insert File";
        cout << "\n2. Search File";
        cout << "\n3. Display Files";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cout << "Enter file name: ";
                cin >> n;
                root = insert(root, n);
                cout << "File inserted!";
                break;

            case 2:
                cout << "Enter file name: ";
                cin >> n;
                search(root, n);
                break;

            case 3:
                cout << "\nFiles in alphabetical order:\n";
                display(root);
                break;

            case 4:
                cout << "Exit";
                break;

            default:
                cout << "Invalid choice!";
        }
    } while (ch != 4);

    return 0;
}
