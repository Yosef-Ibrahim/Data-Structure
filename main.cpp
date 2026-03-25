#include <iostream>
using namespace std;
class linkedList {
    private:
struct Node {
    int item;
    Node *next;
};
int length;
    Node *first;
    Node *last;
    public:
    linkedList() {
        first = last = NULL;
        length = 0;
    }
    bool isEmpty() {
        return first == NULL;
    }
    void insertFirst(int item) {
        Node *newNode = new Node;
        newNode->item = item;
        if (first == NULL) {
            first = last = newNode;
            newNode->next = NULL;
        }
        else {
            newNode->next = first;
            first = newNode;
        }
        length++;
    }
    void insertLast(int item) {
        Node *newNode = new Node;
        newNode->item = item;
        if (first == NULL) {
            first = last = newNode;
            newNode->next = NULL;
        }
        else {
            last->next = newNode;
            newNode->next = NULL;
            last = newNode;
        }
        length++;
    }
    void insertAtPosition(int position, int item) {
        if (position < 0 || position > length ) {
            cout<<"Invalid Position"<<endl;
            return;
        }
        if (position == 0) {
            insertFirst(item);
            return;
        }
        if (position == length ) {
            insertLast(item);
            return;
        }
        Node *newNode = new Node;
        newNode->item = item;

        Node *current = first;
        Node *previous = NULL;

        for (int i = 0; i < position; i++) {
            previous = current;
            current = current->next;
        }
        previous->next = newNode;
        newNode->next = current;
        length++;
    }
    // Hereis how to insert using one ptr
    void insertAtPositionUsingOnePointer(int position, int item) {
        if (position < 0 || position > length ) {
            cout<<"Invalid Position"<<endl;
            return;
        }
        if (position == 0) {
            insertFirst(item);
            return;
        } if (position == length ) {
            insertLast(item);
            return;
        }
        Node *newNode = new Node;
        newNode->item = item;
        Node *current = first;
        for (int i = 1; i < position; i++) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
        length++;
    }
    void insertedSort(int item) {
        if (isEmpty()||item <= first->item) {
            insertFirst(item);
            return;
        }
        if (item >= last->item) {
            insertLast(item);
            return;
        }
        Node *newNode = new Node;
        newNode->item = item;
        Node *current = first;
        Node *previous = NULL;
        while (current != NULL && current->item < item) {
            previous = current;
            current = current->next;
        }
        previous->next = newNode;
        newNode->next = current;
        length++;
    }
    void deleteFirst() {
        if (first == NULL) {
            cout<<"Empty List"<<endl;
            return;
        }
        Node *temp = first;
        if (first == last) {
            first = last = NULL;
        }
        else {
            first = first->next;
        }
        delete temp;
        length--;
    }
    void deleteLast() {
        if (first == NULL) {
            cout<<"Empty List"<<endl;
            return;
        }
        Node *temp = last;
        if (first == last) {
            first = last = NULL;
        }
        else {
            Node *current = first;
            while (current->next != last) {
                current = current->next;
            }
            current->next = NULL;
            last = current;
        }
        delete temp;
        length--;
    }
    void deleteItem(int item) {
        if (first == NULL) {
            cout<<"Empty List"<<endl;
            return;
        }
        if (first->item == item) {
            deleteFirst();
            return;
        }
        if (last->item == item) {
            deleteLast();
            return;
        }
        Node *current = first;
        Node *previous = NULL;
        while (current != NULL && current->item != item) {
            previous = current;
            current = current->next;
        }
        if (current == NULL) {
            cout<<"Item not found"<<endl;
            return;
        }
        previous->next = current->next;
        delete current;
        length--;
    }
    void deleteAtPosition(int position) {
        if (position < 0 || position >= length ) {
            cout<<"Invalid Position"<<endl;
            return;
        }
        if (position == 0) {
            deleteFirst();
            return;
        }
        if (position == length - 1) {
            deleteLast();
            return;
        }
        Node *current = first;
        Node *previous = NULL;
        for (int i = 0; i < position; i++) {
            previous = current;
            current = current->next;
        }
        previous->next = current->next;
        delete current;
        length--;
    }
    void printList() {
        Node *current = first;
        while (current != NULL) {
            cout << current->item << " ";
            current = current->next;
        }
    }
    void clear() {
        while (first != NULL) {
            Node *temp = first;
            first = first->next;
            delete temp;
        }
        last = NULL;
        length = 0;
    }

    ~linkedList() {
        clear();
    }
};

int main() {
    linkedList l;
    l.insertFirst(2);
    l.insertFirst(3);
    l.insertAtPositionUsingOnePointer(2,4);
    l.insertAtPosition(2,5);
    l.insertAtPositionUsingOnePointer(1,6);
    l.insertAtPosition(1,89);
    l.printList();
}