#include <iostream>
#include "Node.cpp"
using namespace std;

void Print(Node * head) {
    Node * h = head;

    while (h != nullptr) {
        if (h -> next == nullptr)
            cout << h->data  << endl;
        else {
            cout << h->data << " => ";
        }
            h = h->next;
    }
}

Node * TakeInput() {
    cout << "Enter the data for your LL, or type -1 to exit : " ;
    int data;
    cin >> data;
    Node * head = nullptr;
    
    while (data != -1) {
        Node * nd = new Node(data);

        if (head == nullptr) {
            head = nd;
        }
        else {
            Node* h = head;
            while (h->next != nullptr)
            {
                h = h->next;
            }
            h->next = nd;
        }
        cin >> data;
    }
    return head;

}

Node * efficientInputLL() {
    cout << "Enter the data for your LL, or type -1 to exit : " ;
    int data;
    cin >> data;
    Node * head = nullptr;
    Node * last = nullptr;
    while (data != -1) {
        Node * nd = new Node(data);

        if (head == nullptr) {
            head = nd;
            last = head;
        }
        else {
            last->next = nd;
            last = nd;
        }
        cin >> data;
    }
    return head;

}

void insertAtIthPlace(Node* head, int i, int data) {

    Node * newNode = new Node(data);
    Node * p = head, *s = head->next; 
    while (--i) {
        p = p->next;
        s = s->next;
    }

    p->next = newNode;
    newNode->next = s;


    Print(head);
}

void insertEfficientlyAtIthPlace(Node* head, int ith, int data) {
    int i = ith;
    cout << "Inserting " << data << " at position " << i << "." << endl;

    Node * newNode = new Node(data);
    Node * h = head;
    bool isReachableMemory = true;
    if (i<0) {
        isReachableMemory = false;
        cout << "Access out of bound!" << endl; 
    }
    else if (i == 0) {
        newNode->next = h;
        head = newNode;
        isReachableMemory = false;

        Print(head);
    }
    else {
        while (--i) {
            // cout << i << " inside while... node data : " << h->data << endl;
            if (h->next != nullptr)
                h = h->next;
            else {
                cout << "Access out of bound!" << endl; 
                isReachableMemory = false;
                break;
            }
        }
    }

    if (isReachableMemory) {
        newNode->next = h->next;
        h->next = newNode;

        Print(head);
    }
}


void deleteIthElement(Node *head, int i) {
    Node *h = head;

    while (--i) {
        h = h->next;
    }

    Node *addr = h->next;
    h->next = addr->next;

    delete addr;

    Print(head);

}

void InsertElementAtIthPlaceRecursively(Node *h, int i, int data) {

    if (i == 1) {
        Node *nd = new Node(data);
        nd->next = h->next;
        h->next = nd;
        return;
    }

    h = h->next;
    return InsertElementAtIthPlaceRecursively(h, i-1, data);
}

void deleteElementAtIthPlaceRecursively(Node *h, int i) {
    if (i == 1) {
        Node *n = h->next;
        h->next = n->next;
        delete n;
        return;
    }

    h = h->next;

    return deleteElementAtIthPlaceRecursively(h, i-1);

}








int main () {
    cout << "Linked List : \n" ;
    /*
    cout << "Statically created LL : \n" ;
    Node n1(1);
    Node* head = &n1;

    Node n2(2);
    Node n3(3);
    Node n4(4);

    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;

    Print(head);
    */
// **********************************************************************************************
    // /*
    cout << "Dynamically created LL : " << endl;

    Node *N1 = new Node(11);
    Node *head = N1;
    Node *N2 = new Node(12);
    N1->next = N2;
    Node *N3 = new Node(13);
    N2->next = N3;
    Node *N4 = new Node(14);
    N3->next = N4;
    Node *N5 = new Node(15); 

    Print(head);
    // */
// **********************************************************************************************

    /* Insert function with O[n^2] 

    Print(TakeInput());

    */

    // Node* headOfEfficientInputLL = efficientInputLL();
    // Print(headOfEfficientInputLL);
    
    // insertAtIthPlace(headOfEfficientInputLL, 3, 99);



// ***************************************************************************************************
//  Insert new element at i th position iteratively...
    // insertEfficientlyAtIthPlace(headOfEfficientInputLL, 5 , 99);
    // insertEfficientlyAtIthPlace(headOfEfficientInputLL, 2 , 99);
    // insertEfficientlyAtIthPlace(headOfEfficientInputLL, 1 , 99);
    // insertEfficientlyAtIthPlace(headOfEfficientInputLL, 0 , 99);
    // insertEfficientlyAtIthPlace(headOfEfficientInputLL, -1 , 99);



// ***************************************************************************************************
//  Delete i th Element iteratively...
    // deleteIthElement(headOfEfficientInputLL, 2);





/* ***************************************************************************************************
//  Insert new element at i th position recursively...  [element can be placed within 2nd Physical node to last lentgh of the node.]
    InsertElementAtIthPlaceRecursively(head, 4, 99);
    Print(head);

//  Delete i th Element recursively...
    deleteElementAtIthPlaceRecursively(head, 2);
    Print(head);
*/
















    return 0;
}