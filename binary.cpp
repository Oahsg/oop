#include <iostream>
using namespace std;

struct Node {
    string folder;
    Node *left, *right;
};

int main() {
    Node *root = new Node();
    root->folder = "Main Folder:- ";

    root->left = new Node();
    root->left->folder = "Documents";

    root->right = new Node();
    root->left->left = new Node();
    root->left->left->folder = "Assignment";

    root->right->right = new Node();
    root->right->right->folder = "Movies";

    cout << "Folder Structure:\n";
    cout << root->folder << endl;
    cout << "  ---" << root->left->folder << endl;
    cout << "  ---" << root->left->left->folder << endl;
    cout << "  -" << root->right->folder << endl;
    cout << "  -" << root->right->right->folder << endl;    

    return 0;
}
