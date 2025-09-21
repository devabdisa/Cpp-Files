// 1. Abdisa Ketema - ID: RU0018/16
// 2. Naol Melaku - ID: RU0771/16
// 3. Sara Ali - ID: RU0891/16
// 4. Sakariye Warsame - ID: RU1599/16

#include <iostream>
#include <string>
using namespace std;

struct BSTNodeType {
    string phoneNumber;
    BSTNodeType *leftchild;
    BSTNodeType *rightchild;
};

class PhoneNumberTree {
private:
    BSTNodeType *root;

    // Helper functions
    void deleteItem(BSTNodeType* &p);
    void inorderTraversal(BSTNodeType *p);
    void postorderTraversal(BSTNodeType *p);
    void preorderTraversal(BSTNodeType *p);
    int height(BSTNodeType *p);
    string findSmallest(BSTNodeType *p);
    string findLargest(BSTNodeType *p);
    int countNodes(BSTNodeType *p);
    int countChildNodes(BSTNodeType *p);
    void destroy(BSTNodeType *p);

public:
    PhoneNumberTree() { root = NULL; }
    ~PhoneNumberTree() { destroy(root); }

    bool isEmpty() { return root == NULL; }
    void insertNumber(const string &number);
    void deleteNumber(const string &number);
    bool searchNumber(const string &number);
    void displayGroupMembers();

    // Traversal methods
    void inorder() { inorderTraversal(root); }
    void preorder() { preorderTraversal(root); }
    void postorder() { postorderTraversal(root); }

    // Query methods
    string getSmallest() { return isEmpty() ? "Tree is empty" : findSmallest(root); }
    string getLargest() { return isEmpty() ? "Tree is empty" : findLargest(root); }
    int getHeight() { return height(root); }
    int getTotalNodes() { return countNodes(root); }
    int getChildNodes() { return countChildNodes(root); }
};

void PhoneNumberTree::displayGroupMembers() {
    cout << "\n===== Group Members =====";
    cout << "\nName: Abdisa Ketema - ID: RU0018/16";
    cout << "\nName: Naol Melaku - ID: RU0771/16";
    cout << "\nName: Sara Ali - ID: RU0891/16";
    cout << "\Sakariye Warsame - ID: RU1599/16";
    cout << "\n=========================\n";
}

void PhoneNumberTree::insertNumber(const string &number) {
    BSTNodeType *temp = new BSTNodeType;
    BSTNodeType *current, *prevcurrent;

    temp->phoneNumber = number;
    temp->leftchild = NULL;
    temp->rightchild = NULL;

    if (isEmpty()) {
        root = temp;
    } else {
        current = root;
        while (current != NULL) {
            prevcurrent = current;
            if (current->phoneNumber == number) {
                cout << "\nThis phone number already exists!";
                delete temp;
                return;
            } else if (current->phoneNumber > number) {
                current = current->leftchild;
            } else {
                current = current->rightchild;
            }
        }
        if (prevcurrent->phoneNumber > number)
            prevcurrent->leftchild = temp;
        else
            prevcurrent->rightchild = temp;
    }
    cout << "\nPhone number added successfully!";
}

bool PhoneNumberTree::searchNumber(const string &number) {
    BSTNodeType *current = root;
    while (current != NULL) {
        if (current->phoneNumber == number) {
            return true;
        } else if (current->phoneNumber > number) {
            current = current->leftchild;
        } else {
            current = current->rightchild;
        }
    }
    return false;
}

void PhoneNumberTree::deleteNumber(const string &number) {
    BSTNodeType *current = root;
    BSTNodeType *prevcurrent = root;
    bool found = false;

    if (isEmpty()) {
        cout << "\nTree is empty!";
        return;
    }

    while (current != NULL && !found) {
        if (current->phoneNumber == number) {
            found = true;
        } else {
            prevcurrent = current;
            if (current->phoneNumber > number)
                current = current->leftchild;
            else
                current = current->rightchild;
        }
    }

    if (found) {
        if (current == root)
            deleteItem(root);
        else if (prevcurrent->phoneNumber > number)
            deleteItem(prevcurrent->leftchild);
        else
            deleteItem(prevcurrent->rightchild);
        cout << "\nPhone number deleted successfully!";
    } else {
        cout << "\nPhone number not found!";
    }
}

void PhoneNumberTree::deleteItem(BSTNodeType* &p) {
    BSTNodeType *temp = p;
    if (p->leftchild == NULL) {
        p = p->rightchild;
        delete temp;
    } else if (p->rightchild == NULL) {
        p = p->leftchild;
        delete temp;
    } else {
        temp = p->leftchild;
        while (temp->rightchild != NULL)
            temp = temp->rightchild;
        p->phoneNumber = temp->phoneNumber;
        deleteNumber(temp->phoneNumber);
    }
}

void PhoneNumberTree::inorderTraversal(BSTNodeType *p) {
    if (p != NULL) {
        inorderTraversal(p->leftchild);
        cout << p->phoneNumber << " ";
        inorderTraversal(p->rightchild);
    }
}

void PhoneNumberTree::preorderTraversal(BSTNodeType *p) {
    if (p != NULL) {
        cout << p->phoneNumber << " ";
        preorderTraversal(p->leftchild);
        preorderTraversal(p->rightchild);
    }
}

void PhoneNumberTree::postorderTraversal(BSTNodeType *p) {
    if (p != NULL) {
        postorderTraversal(p->leftchild);
        postorderTraversal(p->rightchild);
        cout << p->phoneNumber << " ";
    }
}

int PhoneNumberTree::height(BSTNodeType *p) {
    if (p == NULL)
        return 0;
    else {
        int leftHeight = height(p->leftchild);
        int rightHeight = height(p->rightchild);
        return 1 + max(leftHeight, rightHeight);
    }
}

string PhoneNumberTree::findSmallest(BSTNodeType *p) {
    while (p->leftchild != NULL)
        p = p->leftchild;
    return p->phoneNumber;
}

string PhoneNumberTree::findLargest(BSTNodeType *p) {
    while (p->rightchild != NULL)
        p = p->rightchild;
    return p->phoneNumber;
}

int PhoneNumberTree::countNodes(BSTNodeType *p) {
    if (p == NULL)
        return 0;
    return 1 + countNodes(p->leftchild) + countNodes(p->rightchild);
}

int PhoneNumberTree::countChildNodes(BSTNodeType *p) {
    if (p == NULL || (p->leftchild == NULL && p->rightchild == NULL))
        return 0;
    return 1 + countChildNodes(p->leftchild) + countChildNodes(p->rightchild);
}

void PhoneNumberTree::destroy(BSTNodeType *p) {
    if (p != NULL) {
        destroy(p->leftchild);
        destroy(p->rightchild);
        delete p;
    }
}

int main() {
    cout << "DSA group Assignment \t Section-1" << endl;
    cout << "NAME\t\t\t ID" << endl;
    cout << "Abdisa Ketema\t\t RU0018/16" << endl;
    cout << "Naol Melaku\t\t RU0771/16" << endl;
    cout << "Sara Ali\t\t RU0891/16" << endl;
    cout << "Sakariye Warsame\t RU1599/16" << endl;
    PhoneNumberTree phoneTree;
    int choice;
    string number;

    while (true) {
        cout << "\n\n===== Phone Number BST Operations =====";
        cout << "\n 1. Insert Phone Number";
        cout << "\n 2. Delete Phone Number";
        cout << "\n 3. Search Phone Number";
        cout << "\n 4. Inorder Traversal";
        cout << "\n 5. Preorder Traversal";
        cout << "\n 6. Postorder Traversal";
        cout << "\n 7. Find Smallest Number";
        cout << "\n 8. Find Largest Number";
        cout << "\n 9. Height of Tree";
        cout << "\n10. Total Nodes in Tree";
        cout << "\n11. Total Child Nodes in Tree";
        cout << "\n12. Print Group Members";
        cout << "\n 0. Exit";
        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nEnter phone number: ";
                cin >> number;
                phoneTree.insertNumber(number);
                break;
            case 2:
                cout << "\nEnter phone number to delete: ";
                cin >> number;
                phoneTree.deleteNumber(number);
                break;
            case 3:
                cout << "\nEnter phone number to search: ";
                cin >> number;
                if (phoneTree.searchNumber(number))
                    cout << "\nPhone number found!";
                else
                    cout << "\nPhone number not found!";
                break;
            case 4:
                cout << "\nInorder Traversal: ";
                phoneTree.inorder();
                break;
            case 5:
                cout << "\nPreorder Traversal: ";
                phoneTree.preorder();
                break;
            case 6:
                cout << "\nPostorder Traversal: ";
                phoneTree.postorder();
                break;
            case 7:
                cout << "\nSmallest phone number: " << phoneTree.getSmallest();
                break;
            case 8:
                cout << "\nLargest phone number: " << phoneTree.getLargest();
                break;
            case 9:
                cout << "\nHeight of tree: " << phoneTree.getHeight();
                break;
            case 10:
                cout << "\nTotal nodes: " << phoneTree.getTotalNodes();
                break;
            case 11:
                cout << "\nTotal child nodes: " << phoneTree.getChildNodes();
                break;
            case 12:
                phoneTree.displayGroupMembers();
                break;
            case 0:
                cout << "\nExiting...";
                return 0;
            default:
                cout << "\nInvalid choice!";
        }
    }
    return 0;
}
