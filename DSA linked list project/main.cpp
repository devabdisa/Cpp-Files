#include <iostream>
#include <algorithm> // For max function

using namespace std;

struct nodeTypeBST {
    int item;
    nodeTypeBST *leftChild;
    nodeTypeBST *rightChild;
};

class binarySearchTreeType {
private:
    nodeTypeBST *root;

    void preorderTraversal(nodeTypeBST *node);
    void inorderTraversal(nodeTypeBST *node);
    void postorderTraversal(nodeTypeBST *node);
    void deleteNode(nodeTypeBST *&node);
    void destroy(nodeTypeBST *node);
    int getHeight(nodeTypeBST *node);
    int countNodes(nodeTypeBST *node);
    int countChildNodes(nodeTypeBST *node);

public:
    void insertItemBST(int);
    bool searchItemBST(int);
    bool isTreeEmpty();
    void preorder();
    void inorder();
    void postorder();
    void deleteItemBST(int);
    int findSmallest();
    int findLargest();
    int getHeight();
    int countNodes();
    int countChildNodes();
    binarySearchTreeType();
    ~binarySearchTreeType();
};

binarySearchTreeType::binarySearchTreeType() {
    root = NULL;
}

binarySearchTreeType::~binarySearchTreeType() {
    destroy(root);
}

void binarySearchTreeType::destroy(nodeTypeBST *node) {
    if (node != NULL) {
        destroy(node->leftChild);
        destroy(node->rightChild);
        delete node;
    }
}

bool binarySearchTreeType::isTreeEmpty() {
    return root == NULL;
}

void binarySearchTreeType::insertItemBST(int newItem) {
    nodeTypeBST *temp = new nodeTypeBST;
    temp->item = newItem;
    temp->leftChild = NULL;
    temp->rightChild = NULL;

    if (root == NULL) {
        root = temp;
    } else {
        nodeTypeBST *current, *prevcurrent;
        current = root;

        while (current != NULL) {
            prevcurrent = current;
            if (current->item == newItem) {
                cout << "\n Item already exists, duplicate data is not allowed in BST";
                return;
            } else if (current->item > newItem) {
                current = current->leftChild;
            } else {
                current = current->rightChild;
            }
        }

        if (prevcurrent->item > newItem) {
            prevcurrent->leftChild = temp;
        } else {
            prevcurrent->rightChild = temp;
        }

        cout << "\n Data successfully stored";
    }
}

bool binarySearchTreeType::searchItemBST(int searchKey) {
    bool found = false;

    if (isTreeEmpty()) {
        cout << "\n Tree is empty";
        return found;
    } else {
        nodeTypeBST *current = root;

        while (current != NULL && !found) {
            if (current->item == searchKey)
                found = true;
            else if (current->item > searchKey)
                current = current->leftChild;
            else
                current = current->rightChild;
        }

        return found;
    }
}

void binarySearchTreeType::deleteNode(nodeTypeBST *&node) {
    nodeTypeBST *temp;

    if (node->leftChild == NULL) {
        temp = node;
        node = node->rightChild;
        delete temp;
    } else if (node->rightChild == NULL) {
        temp = node;
        node = node->leftChild;
        delete temp;
    } else {
        temp = node->rightChild;
        while (temp->leftChild != NULL) {
            temp = temp->leftChild;
        }
        temp->leftChild = node->leftChild;
        temp = node;
        node = node->rightChild;
        delete temp;
    }
}

void binarySearchTreeType::deleteItemBST(int deleteKey) {
    nodeTypeBST *current, *prevcurrent;
    bool found = false;

    if (isTreeEmpty()) {
        cout << "Tree is empty";
        return;
    }

    current = root;
    prevcurrent = root;

    while (current != NULL && !found) {
        if (current->item == deleteKey) {
            found = true;
        } else {
            prevcurrent = current;
            if (current->item > deleteKey)
                current = current->leftChild;
            else
                current = current->rightChild;
        }
    }

    if (found) {
        if (current == root)
            deleteNode(root);
        else if (prevcurrent->item > deleteKey)
            deleteNode(prevcurrent->leftChild);
        else
            deleteNode(prevcurrent->rightChild);
    } else {
        cout << "\n Item to be deleted is not found in the tree";
    }
}

void binarySearchTreeType::inorderTraversal(nodeTypeBST *node) {
    if (node != NULL) {
        inorderTraversal(node->leftChild);
        cout << "\t" << node->item;
        inorderTraversal(node->rightChild);
    }
}

void binarySearchTreeType::inorder() {
    inorderTraversal(root);
}

void binarySearchTreeType::preorderTraversal(nodeTypeBST *node) {
    if (node != NULL) {
        cout << "\t" << node->item;
        preorderTraversal(node->leftChild);
        preorderTraversal(node->rightChild);
    }
}

void binarySearchTreeType::preorder() {
    preorderTraversal(root);
}

void binarySearchTreeType::postorderTraversal(nodeTypeBST *node) {
    if (node != NULL) {
        postorderTraversal(node->leftChild);
        postorderTraversal(node->rightChild);
        cout << "\t" << node->item;
    }
}

void binarySearchTreeType::postorder() {
    postorderTraversal(root);
}

int binarySearchTreeType::findSmallest() {
    if (isTreeEmpty()) {
        cout << "\n Tree is empty";
        return -1;
    }
    nodeTypeBST* current = root;
    while (current->leftChild != NULL) {
        current = current->leftChild;
    }
    return current->item;
}

int binarySearchTreeType::findLargest() {
    if (isTreeEmpty()) {
        cout << "\n Tree is empty";
        return -1;
    }
    nodeTypeBST* current = root;
    while (current->rightChild != NULL) {
        current = current->rightChild;
    }
    return current->item;
}

int binarySearchTreeType::getHeight(nodeTypeBST *node) {
    if (node == NULL) {
        return 0;
    }
    int leftHeight = getHeight(node->leftChild);
    int rightHeight = getHeight(node->rightChild);
    return max(leftHeight, rightHeight) + 1;
}

int binarySearchTreeType::getHeight() {
    return getHeight(root);
}

int binarySearchTreeType::countNodes(nodeTypeBST *node) {
    if (node == NULL) {
        return 0;
    }
    return 1 + countNodes(node->leftChild) + countNodes(node->rightChild);
}

int binarySearchTreeType::countNodes() {
    return countNodes(root);
}

int binarySearchTreeType::countChildNodes(nodeTypeBST *node) {
    if (node == NULL) {
        return 0;
    }
    int count = 0;
    if (node->leftChild != NULL || node->rightChild != NULL) {
        count = 1;
    }
    return count + countChildNodes(node->leftChild) + countChildNodes(node->rightChild);
}

int binarySearchTreeType::countChildNodes() {
    return countChildNodes(root);
}

int main() {
    binarySearchTreeType obj;
    int op;

    while (true) {
        cout << "\n\n\n Press 1: to Insert item into Tree";
        cout << "\n Press 2: to Remove item from the tree";
        cout << "\n Press 3: to Search item from tree";
        cout << "\n Press 4: to Inorder traversal tree";
        cout << "\n Press 5: to Preorder traversal tree";
        cout << "\n Press 6: to Postorder traversal tree";
        cout << "\n Press 7: to Find smallest item in the tree";
        cout << "\n Press 8: to Find largest item in the tree";
        cout << "\n Press 9: to Find height of the tree";
        cout << "\n Press 10: to Find total number of nodes in the tree";
        cout << "\n Press 11: to Find total number of child nodes in the tree";
        cout << "\n Press 0: to Exit";

        cout << "\n\n Select an option: ";
        cin >> op;

        switch (op) {
            case 1: {
                int newitem;
                cout << "\n Enter the ITEM: ";
                cin >> newitem;
                obj.insertItemBST(newitem);
                break;
            }
            case 2: {
                int deleteKey;
                cout << "\n ITEM to be deleted: ";
                cin >> deleteKey;
                obj.deleteItemBST(deleteKey);
                break;
            }
            case 3: {
                int searchKey;
                cout << "\n Enter item to be searched: ";
                cin >> searchKey;
                if (obj.searchItemBST(searchKey)) {
                    cout << "\n Searched item found in the tree.";
                } else {
                    cout << "\n Searched item not found.";
                }
                break;
            }
            case 4: {
                cout << "\n Inorder traversal:";
                obj.inorder();
                break;
            }
            case 5: {
                cout << "\n Preorder traversal:";
                obj.preorder();
                break;
            }
            case 6: {
                cout << "\n Postorder traversal:";
                obj.postorder();
                break;
            }
            case 7: {
                cout << "\n Smallest item in the tree: " << obj.findSmallest();
                break;
            }
            case 8: {
                cout << "\n Largest item in the tree: " << obj.findLargest();
                break;
            }
            case 9: {
                cout << "\n Height of the tree: " << obj.getHeight();
                break;
            }
            case 10: {
                cout << "\n Total number of nodes in the tree: " << obj.countNodes();
                break;
            }
            case 11: {
                cout << "\n Total number of child nodes in the tree: " << obj.countChildNodes();
                break;
            }
            case 0: {
                exit(0);
            }
            default: {
                cout << "\n Invalid option. Try again.";
            }
        }
    }

    return 0;
}
