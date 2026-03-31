#include <iostream>
using namespace std;


class Node {
public:
    int data;       
    Node* next;     

    
    Node(int val) {
        data = val;
        next = NULL;
    }
};


class LinkedList {
private:
    Node* head;     

public:
    
    LinkedList() {
        head = NULL;
    }

    
    void append(int data) {
        Node* newNode = new Node(data);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

   
    void display() {
        Node* temp = head;

        if (temp == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    
    void insert_at_beginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }

    
    void search(int key) {
        Node* temp = head;
        int position = 0;

        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Element " << key << " found at position " << position << endl;
                return;
            }
            temp = temp->next;
            position++;
        }

        cout << "Element " << key << " not found" << endl;
    }

    
    void delete_node(int key) {
        Node* temp = head;
        Node* prev = NULL;

        
        if (temp != NULL && temp->data == key) {
            head = temp->next;
            delete temp;
            cout << key << " deleted" << endl;
            return;
        }

        
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        
        if (temp == NULL) {
            cout << key << " not found" << endl;
            return;
        }

       
        prev->next = temp->next;
        delete temp;
        cout << key << " deleted" << endl;
    }

    
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;

        while (current != NULL) {
            next = current->next;   // store next
            current->next = prev;   // reverse link
            prev = current;         // move prev
            current = next;         // move current
        }

        head = prev;
        cout << "Linked list reversed" << endl;
    }
};


int main() {
    LinkedList ll;

    
    ll.append(10);
    ll.append(20);
    ll.append(30);

    cout << "Original List:" << endl;
    ll.display();

    
    ll.insert_at_beginning(5);
    cout << "\nAfter inserting at beginning:" << endl;
    ll.display();

    
    ll.search(20);
    ll.search(100);

    
    ll.delete_node(20);
    cout << "\nAfter deletion:" << endl;
    ll.display();

    
    ll.reverse();
    cout << "\nAfter reversing:" << endl;
    ll.display();

    return 0;
}