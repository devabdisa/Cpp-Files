#include <iostream>

using namespace std;

struct nodeTypeBST{
    int item;
    nodeTypeBST *leftChild;
    nodeTypeBST *rightChild;
};

class binarySearchTreeType{
private:
    nodeTypeBST *root;
public:
    void insertItemBST(int);
    bool searchItemBST(int);
    bool isTreeEmpty();
    void preorder();
    void preorderTraversal(nodeTypeBST *node);
    void inorder();
    void inorderTraversal(nodeTypeBST *node);
    void postorder();
    void postorderTraversal(nodeTypeBST *node);
    void deleteItemBST(int);
    void deleteNode(nodeTypeBST *&node);
    binarySearchTreeType();
    ~binarySearchTreeType();
    void destroy(nodeTypeBST *node);
};

void binarySearchTreeType::deleteItemBST(int deletKey){
    nodeTypeBST *current , *precurrent;
    bool found=false;
    if(isTreeEmpty()){
        cout<< "Tree is empty"
    }else{
    current=root;
    prevcurrent=root;
    while(current->NULL && !found){
        if(current->item==deleteKey){
            found=true;
        }else{
            prevcurrent=current;
            if(current->item>deleteKey)
                current=current->leftChild;
            else
                current=current->rightChild;
        }
    }//end of while loop
    if(found){
        if(current == root)
            deleteNode(root);
        else if(prevcurrent->item>deleteKey)
            deleteNode(prevcurrent->leftChild);
        else
            deleteNode(prevcurrent->rightChild);
    }else{
        cout<< "\n Item to be deleted if not found in the tree"
    }
    }
}//end of deleteItemBST function

void binarySearchTreeType::deleteItemBST(int deleteKey){
    nodeTypeBST *current, *prevcurrent;
    bool found = false;

    if(isTreeEmpty()){
        cout << "Tree is empty";
        return;
    }

    current = root;
    prevcurrent = root;

    while(current != NULL && !found){
        if(current->item == deleteKey){
            found = true;
        } else {
            prevcurrent = current;
            if(current->item > deleteKey)
                current = current->leftChild;
            else
                current = current->rightChild;
        }
    }

    if(found){
        if(current == root)
            deleteNode(root);
        else if(prevcurrent->item > deleteKey)
            deleteNode(prevcurrent->leftChild);
        else
            deleteNode(prevcurrent->rightChild);
    } else {
        cout << "\n Item to be deleted is not found in the tree";  // Fixed missing semicolon
    }
}


binarySearchTreeType::binarySearchTreeType(){
    root = NULL;
}

binarySearchTreeType::~binarySearchTreeType(){
    destroy(root);
}

void binarySearchTreeType::destroy(nodeTypeBST *node){


bool binarySearchTreeType::isTreeEmpty(){
    return root == NULL;
}

void binarySearchTreeType::insertItemBST(int newItem){
    nodeTypeBST *temp = new nodeTypeBST;
    temp->item = newItem;
    temp->leftChild = NULL;
    temp->rightChild = NULL;

    if(root == NULL){
        root = temp;
    } else {
        nodeTypeBST *current, *prevcurrent;
        current = root;

        while(current != NULL){
            prevcurrent = current;
            if(current->item == newItem){
                cout << "\n Item already exists, duplicate data is not allowed in BST";
                return;
            } else if (current->item > newItem){
                current = current->leftChild;
            } else {
                current = current->rightChild;
            }
        }

        if(prevcurrent->item > newItem){
            prevcurrent->leftChild = temp;
        } else {
            prevcurrent->rightChild = temp;
        }

        cout << "\n Data successfully stored";
    }
}

bool binarySearchTreeType::searchItemBST(int searchKey){
    bool found = false;

    if(isTreeEmpty()){
        cout << "\n Tree is empty";
        return found;
    } else {
        nodeTypeBST *current = root;

        while(current != NULL && !found){
            if(current->item == searchKey)
                found = true;
            else if(current->item > searchKey)
                current = current->leftChild;
            else
                current = current->rightChild;
        }

        return found;
    }
}

void binarySearchTreeType::inorderTraversal(nodeTypeBST *node){
    if(node != NULL){
        inorderTraversal(node->leftChild);
        cout << "\t" << node->item;
        inorderTraversal(node->rightChild);
    }
}

void binarySearchTreeType::inorder(){
    inorderTraversal(root);
}

void binarySearchTreeType::preorderTraversal(nodeTypeBST *node){
    if(node != NULL){
        cout << "\t" << node->item;
        preorderTraversal(node->leftChild);
        preorderTraversal(node->rightChild);
    }
}

void binarySearchTreeType::preorder(){
    preorderTraversal(root);
}

void binarySearchTreeType::postorderTraversal(nodeTypeBST *node){
    if(node != NULL){
        postorderTraversal(node->leftChild);
        postorderTraversal(node->rightChild);
        cout << "\t" << node->item;
    }
}

void binarySearchTreeType::postorder(){
    postorderTraversal(root);
}

int main(){
    binarySearchTreeType obj;
    int op;

    while(true){
        cout << "\n \n \n Press 1: to Insert item into Tree";
        cout << "\n Press 2: to Remove item from the tree";
        cout << "\n Press 3: to Search item from tree";
        cout << "\n Press 4: to Inorder traversal tree";
        cout << "\n Press 5: to Preorder traversal tree";
        cout << "\n Press 6:  to Postorder traversal tree";
        cout << "\n Press 7: to Find smallest item in the tree";
        cout << "\n Press 8: to Find largest item in the tree";
        cout << "\n Press 9: to Find height of the tree";
        cout << "\n Press 10: to Find total number of nodes in the tree";
        cout << "\n Press 11: to Find total number of child nodes in the tree";
        cout << "\n Press 0: to Exit";

        cout << "\n\n Select an option: ";
        cin >> op;

        switch(op){
            case 1:
                int newitem;
                cout << "\n Enter the ITEM: ";
                cin >> newitem;
                obj.insertItemBST(newitem);
                break;

            case 2:
                int deleteKey;
                cout << "\n ITEM to be deleted: ";
                cin >> deleteKey;
                obj.deleteItemBST(deleteKey);

                break;

            case 3:
                int searchKey;
                cout << "\n Enter item to be searched: ";
                cin >> searchKey;
                if(obj.searchItemBST(searchKey)){
                    cout << "\n Searched item found in the tree.";
                } else {
                    cout << "\n Searched item not found.";
                }
                break;

            case 4:
                cout << "\n Inorder traversal:";
                obj.inorder();
                break;

            case 5:
                cout << "\n Preorder traversal:";
                obj.preorder();
                break;

            case 6:
                cout << "\n Postorder traversal:";
                obj.postorder();
                break;


            default:
                cout << "\n Invalid option. Try again.";
        }
    }

    return 0;
}
