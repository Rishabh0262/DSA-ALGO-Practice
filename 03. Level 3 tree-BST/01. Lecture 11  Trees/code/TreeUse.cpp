#include <iostream>
#include "TreeNode.h"
#include <queue>

using namespace std;

TreeNode<int> *takeInputLevelWise()
{
    int val;
    cout << "Enter the root data : " << endl;
    cin >> val;
    TreeNode<int> *root = new TreeNode<int>(val);

    queue<TreeNode<int> *> pendingNodes;

    pendingNodes.push(root);

    while (pendingNodes.size() != 0)
    {
        TreeNode<int> *front = pendingNodes.front();
        pendingNodes.pop();
        cout << "Enter num of children of " << front->data << endl;
        int numChild;
        cin >> numChild;
        for (int i = 0; i < numChild; i++)
        {
            int childData;
            cout << "Enter " << i + 1 << "th child of " << front->data << endl;
            cin >> childData;
            TreeNode<int> *child = new TreeNode<int>(childData);
            front->children.push_back(child);
            pendingNodes.push(child);
        }
    }
    return root;
}

TreeNode<int> *takeInput()
{
    cout << "Enter the data!" << endl;
    int val = 0;
    cin >> val;
    TreeNode<int> *root = new TreeNode<int>(val);

    cout << "Enter the no. of children of " << val << endl;
    // cout << "Enter the value of children : " << endl;

    int n = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "child no. " << i + 1 << " of " << val << " , ";
        TreeNode<int> *child = takeInput();
        root->children.push_back(child);
    }
    return root;
}

void printTree(TreeNode<int> *root)
{
    if (root == NULL)
        return; // edge case...

    cout << root->data << ": "; // print current root data.

    int n = root->children.size();
    for (int i = 0; i < n; i++)
        cout << root->children[i]->data << ", "; // print root's children.
    cout << endl;

    for (int i = 0; i < n; i++)
        printTree(root->children[i]); // call-recursively, each children.
}

int findHeight(TreeNode<int> *root)
{
    if (root == NULL)
        return 0; // edge case

    int h = 0, numChild = root->children.size();
    vector<int> heightList;
    for (int i = 0; i < numChild; i++)
    {
        heightList.push_back(findHeight(root->children[i]));
    }
    int max = 0;
    for (int i = 0; i < numChild; i++)
    {
        if (heightList[i] > max)
            max = heightList[i];
    }

    h += max;

    return h + 1;
}

int countNodes(TreeNode<int> *node)
{
    int ans = 1;
    int numChild = node->children.size();
    for (int i = 0; i < numChild; i++)
    {
        ans += countNodes(node->children[i]);
    }

    return ans;
}

int countLeafNodes(TreeNode<int> *root)
{
    int ans = 0, numChild = root->children.size();

    if (root == nullptr)
        return 0; // edge case.... (not the base case)

    if (numChild == 0)
        return 1;

    for (int i = 0; i < numChild; i++)
    {
        ans += countLeafNodes(root->children[i]);
    }

    return ans;
}

void printAtLevelK(TreeNode<int> *root, int k)
{
    // edge case...
    if (root == nullptr)
        return;

    // base case...
    if (k == 0)
    {
        cout << root->data << endl;
        return;
    }

    int n = root->children.size();
    for (int i = 0; i < n; i++)
        printAtLevelK(root->children[i], k - 1);
}

void preorder(TreeNode<int>* root) {
    if (root == nullptr) return ;

    cout << root->data << ", ";
    for (int i=0; i<root->children.size(); i++) {
        preorder(root->children[i]);
    }
}

void postorder(TreeNode<int>* root) {
    if (root == nullptr) return;

    for (int i=0; i<root->children.size(); i++) {
        postorder(root->children[i]);
    }
    cout << root->data << ", ";
}

int numNodes(TreeNode<int> *root)
{
    if (root == nullptr)
        return 0; // edge case

    int ans = 1, n = root->children.size();
    for (int i = 0; i < n; i++)
        ans += numNodes(root->children[i]);

    return ans;
}


void deleteTree(TreeNode<int>* root) {
    for (int i=0; i< root->children.size(); i++) {
        deleteTree(root->children[i]);
    }
    delete root;
}













int maxSumChild(TreeNode<int> * root) {
    if (root == nullptr) return 0;

    int sum = 0, n = root->children.size();
    int a[n] =0;
    
    for (int i=0; i<n; i++) {
        maxSumChild(root->children.size());
    }
    
    return sum;
}


int main()
{
    // TreeNode<int> * root = new TreeNode<int>(1);
    // TreeNode<int> * node1 = new TreeNode<int>(2);
    // TreeNode<int> * node2 = new TreeNode<int>(3);
    // root->children.push_back(node1);
    // root->children.push_back(node2);

    TreeNode<int> *root1 = nullptr;
    TreeNode<int> *root = nullptr;

    root1 = takeInputLevelWise(); 
    /*
    o/p: 
1 3 11 12 13 1 4 1 5 1 6 0 2 51 52 1 7 0 0 1 8 0
    */ 

    printTree(root1);
    cout << "count no. of nodes : " << countNodes(root1) << endl;
    cout << "Height of the tree : " << findHeight(root1) << endl;
    cout << "count of the leaf nodes : " << countLeafNodes(root1) << endl;
    cout << "Preorder output to the " ;
     preorder(root1);
    cout << "\nPostorder output to the " ;
     postorder(root1);


    deleteTree(root1);
    /*
    or we can call destructor...

    delete root1;       // we'll have to write destructor in TreeNode, the same code as "DeleteTree()"

    */

    return 0;
}
