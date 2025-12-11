#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

template <class Type>
class LinkedList {
public:
    LinkedList();
    LinkedList(const LinkedList<Type>& lst);
    ~LinkedList();
    
    void add(Type data);
    void insertAt(int pos, Type data);
    bool findVal(Type data);
    void removeAll();
    void printList();

private:
    struct Node {
        Type data;
        Node *next;
    };

    Node *head;
    int size;
};

template <class Type>
LinkedList<Type>::LinkedList() {
    head = NULL;
    size = 0;
}

template <class Type>
LinkedList<Type>::LinkedList(const LinkedList<Type>& lst) {
    if (lst.head == NULL) {
        head = NULL;
        size = 0;
    } else {
        head = new Node;
        head->data = lst.head->data;
        Node *pNewNode = head;
        Node *pOldNode = lst.head->next;
        while (pOldNode != NULL) {
            pNewNode->next = new Node;
            pNewNode = pNewNode->next;
            pNewNode->data = pOldNode->data;;
            pOldNode = pOldNode->next;
        }
        pNewNode->next = NULL;
        size = lst.size;
    }
}

template <class Type>
LinkedList<Type>::~LinkedList() {
    removeAll();
}

template <class Type>
void LinkedList<Type>::add(Type x) {
    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = head;
    head = newNode;
    size++;
}

template <class Type>
void LinkedList<Type>::insertAt(int pos, Type x) {
    if (pos < 0 || pos > size) {
        cout << "Invalid position" << endl;
        return;
    }
    
    if (pos == 0) {
        add(x);
        return;
    }
    
    Node *newNode = new Node;
    newNode->data = x;
    
    Node *p = head;
    for (int i = 0; i < pos - 1; i++) {
        p = p->next;
    }
    
    newNode->next = p->next;
    p->next = newNode;
    size++;
}

template <class Type>
bool LinkedList<Type>::findVal(Type x) {
    Node *p = head;
    while (p != NULL) {
        if (p->data == x) {
            return true;
        }
        p = p->next;
    }
    return false;
}

template <class Type>
void LinkedList<Type>::removeAll() {
    Node *p = head;
    while (p!= NULL) {
        head = head->next;
        delete p;
        p = head;
    }
    head = NULL;
    size = 0;
}

template <class Type>
void LinkedList<Type>::printList() {
    Node *p = head;
    cout << "[";
    while (p != NULL) {
        cout << p -> data;
        p = p -> next;
        if (p != NULL) {
            cout << ",";
        }
    }
    cout << "]";
}

#endif
