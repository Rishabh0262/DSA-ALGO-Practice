#include<bits/stdc++.h>
using namespace std;

class node {
    int data;
    node *next;

    node(int data) {
        this.data = data;
        next = NULL;
    }

}

void print(node* head){
    node * temp = head;
    while (temp != NULL){
        cout << *temp.data << "->";
        temp = *temp.next;
    }
}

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

int main() {
    node * head;
    node n1(1);
    node n2(2);
    node n3(3);
    node n4(4);
    node n5(5);
    node n6(6);

    head = &n1;
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    n4.next = &n5;
    n5.next = &n6;
    // n6.next = NULL; // already NULL in the class definition

    Print(head);


    return 0;

}