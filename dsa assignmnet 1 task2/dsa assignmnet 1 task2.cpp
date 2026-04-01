#include<iostream>
using namespace std;

// Simple node structure for circular list
class node {
public:
    int data;       // value inside node
    node* next;     // pointer to next node

    // constructor initializes value
    node(int val) {
        data = val;
        next = NULL;
    }
};

// Class for circular linked list
class circularlinkedlist {
public:
    node* head;     // starting point of list

    // initialize empty list
    circularlinkedlist() {
        head = NULL;
    }

    // add element at the end of list
    void insert(int val) {
        node* newnode = new node(val);

        // if list is empty, create first node
        if (head == NULL) {
            head = newnode;
            newnode->next = head;   // point to itself
        }
        else {
            node* temp = head;

            // move till last node
            while (temp->next != head) {
                temp = temp->next;
            }

            // attach new node at end
            temp->next = newnode;
            newnode->next = head;
        }
    }

    // print all elements of circular list
    void display() {
        // check if nothing exists
        if (head == NULL) {
            cout << "No elements" << endl;
            return;
        }

        node* temp = head;

        // traverse until last node
        while (temp->next != head) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        // print last node separately
        cout << temp->data << " -> HEAD" << endl;
    }
};

// main function
int main() {
    circularlinkedlist l1;

    // inserting some values
    l1.insert(10);
    l1.insert(20);
    l1.insert(30);
    l1.insert(40);

    // show list
    l1.display();

    return 0;
}