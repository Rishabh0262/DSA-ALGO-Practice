
#include <iostream>
using namespace std;

class Node {
    public : 
        int data;
        Node *next;
        
        Node(int d) {
            data = d;
            next = NULL;
        }
};



void Print(Node * head){
    Node * temp = head;
    
    while(temp != NULL) {
        cout << temp->data ;
        if (temp -> next != NULL) {
            cout << " -> ";
        }
        temp = temp->next;
    }
    
    cout << endl;
}

int main()
{   // Statically…
    Node *head;
    
    Node n1(1);
    head = &n1;
    
    Node n2(2);
    Node n3(3);
    Node n4(4);
    Node n5(5);
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    n4.next = &n5;
    
    
    
    Print(head);
    
    
    
    // Dynamically...
    
    Node * N1 = new Node(10);
    head = N1;
    
    Node * N2 = new Node(20);
    Node * N3 = new Node(30);
    Node * N4 = new Node(40);
    Node * N5 = new Node(50);
    N1->next = N2;
    N2->next = N3;
    N3->next = N4;
    N4->next = N5;
    
    Print(head);
    
    return 0;
}

// Node* insert() {
//     cout << "Enter the space separated data for linked-list OR type '-1' to exit : " << endl;
//     int data;
//     cin >> data;
//     Node * head = NULL;
//     Node * tail = NULL;
//     while(data != -1) {
//         Node *n = new Node(data);
        
//         if (head == NULL) {
//             head = n;
//         }
//         else {
//             Node * temp = head;
//             while (temp->next != NULL) {
//                 temp = temp->next;
//             }
//             temp->next = n;
//         }
//         cin >> data;
//     }
//     return head;
// }











// int main()
// {   
//     Node * head = insert();
    
//     Print(head);
    
    
//     return 0;
// }

// else {
//             tail->next = n;
//             tail = tail->next;
//         }

// Node* insertNode(Node *head, int i, int data) {
//     Node * newNode = new Node(data);
//     int c = 1;
//     Node *temp = head;

//     if (temp == NULL) {
//         temp = newNode;
//         return temp;
//     }

//     else if (temp != NULL && i ==1) {
//         Node *t = head;
//         head = newNode;
//         newNode->next = t;
//         return head;
//     }  

//     else {

//        while (i != c+1) {
//            if (temp->next == NULL) {
//                cout << "illegal location... out of linked-list range!!!"  << endl;
//            }
//             temp = temp->next;
//             c++;
//         } 

//         Node *t = temp->next;
//         temp->next = newNode;
//         newNode->next = t;
//     }
    
//     return head;
    
// }

// int main()
// {   
//     Node * head = NULL;
//     head = insert();

// :
// :
// }
// Staticall
// Creation
// namical
// Inside main
// inner while Loop.
// is due to the :
// > Taken I/p of "data"
// created . a Node-type-Pointer" = head" which stores &" address of Node" variables.
// Until the I/p condition. is true
// Create a New Node with data filled via Constructs.
// if 5HT it is a Is* Node -s assign it to head.
// else) create temp" - Node-Type-pointer
// & Traverse to the Last Node [Node snext = NULL 1
// .......) Link the New-Node at the End
// ,
// Statically Node Creation
// .
// This combine makes
// Otn)s (with an extra-space.
// ,
// we are using"." notation.
// Dynamically Node creation
// we are using . "7)" : notation
// [1,n]
// i
// 160th
// in
// is'
// I
// 1-2>3>4> Null , 2 ) 3 "
// Explicitly
// added lto
// main)
// If' LL doesn't exists Head is pointing to Null
// When we've to add
// New new Node at 1st postition.
// , " ,
// If you try to put
// ut of LL range