#include <iostream>
#include "BinaryTreeNode.h"
#include <queue>
using namespace std;

void printTree(BinaryTreeNode<int> *root)
{
    if (root == nullptr)
    {
        return;
    }
    cout << root->data << ":";

    if (root->left != nullptr)
    {
        cout << "L" << root->left->data;
    }

    if (root->right != nullptr)
    {
        cout << "R" << root->right->data;
    }

    cout << endl;
    printTree(root->left);
    printTree(root->right);
}

// ❌ Not to be preferred ....
BinaryTreeNode<int> *takeInput()
{
    int rootData;
    cout << "Enter data" << endl;
    cin >> rootData;
    if (rootData == -1)
    {
        return nullptr;
    }

    BinaryTreeNode<int> *root = new BinaryTreeNode<int>(rootData);
    BinaryTreeNode<int> *leftChild = takeInput();
    BinaryTreeNode<int> *rightChild = takeInput();
    root->left = leftChild;
    root->right = rightChild;
    return root;
}

// ✅ Recommended input
BinaryTreeNode<int> *takeInputLevelwise()
{
    int rootData;
    cout << "Enter root Data" << endl;
    cin >> rootData;
    if (rootData == -1)
    {
        return NULL;
    }

    BinaryTreeNode<int> *root = new BinaryTreeNode<int>(rootData);

    queue<BinaryTreeNode<int> *> pendingNodes;

    pendingNodes.push(root);

    while (pendingNodes.size() != 0)
    {
        BinaryTreeNode<int> *front = pendingNodes.front();
        pendingNodes.pop();
        cout << "Enter left child of " << front->data << endl;
        int leftChildData;
        cin >> leftChildData;
        if (leftChildData != -1)
        {
            BinaryTreeNode<int> *child = new BinaryTreeNode<int>(leftChildData);
            front->left = child;
            pendingNodes.push(child);
        }

        cout << "Enter right child of " << front->data << endl;
        int rightChildData;
        cin >> rightChildData;
        if (rightChildData != -1)
        {
            BinaryTreeNode<int> *child = new BinaryTreeNode<int>(rightChildData);
            front->right = child;
            pendingNodes.push(child);
        }
    }

    return root;
}



/* 
1 2 3 21 22 31 -1 -1 -1 221 222 -1 -1 -1 -1 -1 -1
*/
void printLevelWise(BinaryTreeNode<int> *root)
{
    if (root == nullptr) {
        return;
    }
    queue<BinaryTreeNode<int> *> treeQ;
    treeQ.push(root);
    
    while (treeQ.size() != 0)
    {
        BinaryTreeNode<int> *front = treeQ.front();
        cout << front->data << ": ";
        treeQ.pop();

        if (front->left != nullptr)
        {
            treeQ.push(front->left);
            cout << "L" << front->left->data << " ";
        }
        if (front->right != nullptr)
        {
            treeQ.push(front->right);
            cout << "R" << front->right->data << " ";
        }

        cout << endl;
    }
}

int noOfNodes(BinaryTreeNode<int>* root) {
    if (root == nullptr) {
        return 0;
    }

    int ans = 1;

    ans += noOfNodes(root->left);
    ans += noOfNodes(root->right);

    return ans;
}


void inorder(BinaryTreeNode<int>* root) {
    if (root == nullptr) {
        return;
    }
    
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);

}

/* *************************************************************************************
 * Build a binary tree from inorder and preorder traversal arrays.
 ***************************************************************************************
in = inoder_array, pre = preorder_array, inS = start-idx-inorder, inE = end-idx-inorder, preS = start-inx-inorder, preE = end-idx-preorder
considering tree has Unique data.
*/
BinaryTreeNode<int>* buildTreeHelper(int* in, int* pre, int inS, int inE, int preS, int preE) {
    if (inS > inE) {
        return nullptr;
    }            // see if "in" is empty, then inS = 0, inE = -1
    
    int rootData = pre[preS];

    int inRootIdx = -1;
    for (int i=inS; i<=inE; i++) {
        if (in[i] == rootData) {
            inRootIdx = i;
            break;
        }
    }

    int lInS=inS, lInE= inRootIdx-1 , lPreS=preS+1, lPreE=lPreS + lInE-lInS;
    int rInS=inRootIdx+1, rInE=inE, rPreS=lPreE+1, rPreE=preE ;

    BinaryTreeNode<int>* root = new BinaryTreeNode<int>(rootData);
    root->left = buildTreeHelper(in, pre, lInS, lInE, lPreS, lPreE);
    root->right = buildTreeHelper(in, pre, rInS, rInE, rPreS, rPreE);
    
    return root;
}

BinaryTreeNode<int>* buildTree(int* in, int* pre, int size) {
    return buildTreeHelper(in, pre, 0, size-1, 0, size-1);
}
// **************************************************************************************/



// **************************************************************************************
// Diameter of a Binary tree.
//  ***************************************************************************************
int diameter (BinaryTreeNode<int>* root) {
    if (root == nullptr) {
        return 0;
    }

    int opt1 = height(root->left) + height(root->right) + 1;
    int opt2 = diameter(root->left);
    int opt3 = diameter(root->right);

    return max(opt1, max(opt2, opt3));
}

int height(BinaryTreeNode<int>* root) {
    if (root == nullptr) {
        return 0;
    }

    return 1 + max(height(root->left), height(root->right));
}









int main()
{

    // BinaryTreeNode<int>* root = new BinaryTreeNode<int>(1);
    // BinaryTreeNode<int>* node1 = new BinaryTreeNode<int>(2);
    // BinaryTreeNode<int>* node2 = new BinaryTreeNode<int>(3);

    // root->left = node1;
    // root->right = node2;

    // BinaryTreeNode<int>* root1 = takeInput();
    BinaryTreeNode<int> *root = takeInputLevelwise();

    // printTree(root);

/*
    int in[] = {4,2,5,1,8,6,9,3,7};
    int pre[] = {1,2,4,5,3,6,8,9,7};
    BinaryTreeNode<int>* createdRoot = buildTree(in, pre, 9);
    */
printLevelWise(root);

    // cout << "No. of nodes in tree : " << noOfNodes(root) << endl;

    // cout << "Inorder : " << endl; 
    // inorder(createdRoot);

    // delete root;
    delete root; // This will delete the whole tree recursively

    return 0;
}

/*


Enter data depth wise
1 2 4 -1 -1 5 6 -1 -1 7 -1 -1 3 8  -1 -1 -1



*/