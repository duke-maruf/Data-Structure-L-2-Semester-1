#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node(int val) {
        data = val;
        next = NULL;
    }
};

void deletionAtHead(node*& head) {
    node* todelete = head;
    head = head->next;
    delete todelete;
}

void deletion(node*& head, int val) {
    node* temp = head;
    if (head == NULL) {
        return;
    }
    if (head->next == NULL) {
        deletionAtHead(head);
        return;
    }
    while (temp->next->data != val) {
        temp = temp->next;
    }
    node* todelete = temp->next;
    temp->next = temp->next->next;
    delete todelete;
}

void insertHead(node*& head, int val) {
    node* n = new node(val);
    n->next = head;
    head = n;
}

void insertAtTail(node*& head, int val) {
    node* n = new node(val);
    if (head == NULL) {
        head = n;
        return;
    }
    node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = n;
}

void reverse(node*& head) {
    node* prevptr = NULL;
    node* currptr = head;
    node* nextptr;
    while (currptr != NULL) {
        nextptr = currptr->next;
        currptr->next = prevptr;
        prevptr = currptr;
        currptr = nextptr;
    }
    head = prevptr;
}

node* reverseknodes(node* head, int k) {
    node* prevptr = NULL;
    node* currptr = head;
    node* nextptr;
    int count = 0;

    while (currptr != NULL && count < k) {
        nextptr = currptr->next;
        currptr->next = prevptr;
        prevptr = currptr;
        currptr = nextptr;
        count++;
    }

    if (nextptr != NULL) {
        head->next = reverseknodes(nextptr, k);
    }

    return prevptr;
}

void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    node* head = NULL;
    insertAtTail(head, 1);
    insertAtTail(head, 2);
    insertAtTail(head, 3);
    insertAtTail(head, 4);
    insertAtTail(head, 5);

    int k = 2;
    head = reverseknodes(head, k);  // assign new head
    print(head);

    return 0;
}
