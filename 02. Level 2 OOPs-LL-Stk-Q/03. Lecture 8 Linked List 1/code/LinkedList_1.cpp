#include <iostream>
#include "Node.cpp"

using namespace std;

void Print(Node * head) {
    Node* h = head;
    while (h->next != nullptr)
    {
        /* code */
        cout << h->data << " -> ";
        h = h->next;
    }
    cout << h->data << " -> null"<< endl;
    
}

int FindInLL(Node * head, int x) {
    Node * h = head;
    int i = 0;
    while(h->next != nullptr) {
        if (h->data == x) {
            return i;
        }

        i++;
        h = h->next;
    }
    if (h->data == x) {
        return i;
    }

    return -1;
}


void AppendLastNNodesToFirst(Node * head, int n) {
    cout << "Inside the append function..." << endl;
    Node *hd = head;
    Node *h = head; 
    Node *lastNode = nullptr;
    int count = 0, N = 0;

// to count no. of elements in the LL
    while (h->next != nullptr) {
        count++;
        h = h->next;
    }
    lastNode = h;   // last node of the initial LL
    N = count+1;    // No. of nodes in the 
    h = head;

    for (int i=0; i<N-n; i++) {
        hd = h;
        h = h->next;
    }

    lastNode->next = head;
    hd->next = nullptr;
    head = h;
    
    Print(head);
}


void RemoveDuplicateElement(Node * head) {
    // if length of LL is 0 or 1, Do nothing!

    Node * h = head;
    Node *t1=head, *t2=head->next;
    while(t2 != nullptr) {
        if (t1->data == t2->data) {
            Node * temp = t2;
            t2 = t2->next;
            delete temp;
            t1->next = t2;
        }
        else {
            t1 = t2;
            t2 = t2->next;
        }
    }

    Print(head);
}



void ReverseLL(Node * head) {
    Node * t = nullptr;
    Node* h = head;
    Node *temp = nullptr;

    while(h != nullptr) {
        temp = h->next;
        h->next = t;
        t = h;
        h = temp;
    }

    head = t;
    Print(head);
}


int main() {
    Node * head = nullptr;

    Node *n1 = new Node(1);
    head = n1;
    Node *n2 = new Node(2);
    n1->next = n2;
    Node *n3 = new Node(3);
    n2->next = n3;
    Node *n4 = new Node(4);
    n3->next = n4;
    // head = n4;
    Node *n5 = new Node(4);
    n4->next = n5;
    Node *n6 = new Node(4);
    n5->next = n6;
    Node *n7 = new Node(4);
    n6->next = n7;
    Node *n8 = new Node(4);
    n7->next = n8;
    Node *n9 = new Node(41);
    n8->next = n9;

    Print(head);

    // find a Node in LL. return the index if present else -1;
    // int x = 4;
    // cout << x <<" is at " << FindInLL(head, x) << " Position." << endl;




// ****************** Append Last N nodes at the front! *********************************************************
    // AppendLastNNodesToFirst(head, 3);

// ****************** Remove duplicate elements in a sorted LL! *********************************************************
    RemoveDuplicateElement(head);

    ReverseLL(head);

    return 0;
}