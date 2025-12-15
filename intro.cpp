#include <iostream>
using namespace std;

class LinkedList {
private:
    // Node structure
    struct Node {
        int data;
        Node* next;
    };

    Node* head;   // Head pointer

public:
    // Constructor
    LinkedList() {
        head = NULL;
    }

    // Insert at beginning
    void insert_at_beginning(int data) {
        Node* newNode = new Node;
        newNode->data = data;
        newNode->next = head;
        head = newNode;
    }

    // Search a key
    bool search(int key) {
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == key)
                return true;
            temp = temp->next;
        }
        return false;
    }

    // Delete a node by key
    void delete_node(int key) {
        Node* temp = head;
        Node* prev = NULL;

        // If head node holds the key
        if (temp != NULL && temp->data == key) {
            head = temp->next;
            delete temp;
            return;
        }

        // Search for key
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Key not found\n";
            return;
        }

        prev->next = temp->next;
        delete temp;
    }

    // Reverse the linked list
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* nextNode = NULL;

        while (current != NULL) {
            nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }
        head = prev;
    }

    // Display the list
    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

// Main function
int main() {
    LinkedList list;

    list.insert_at_beginning(10);
    list.insert_at_beginning(20);
    list.insert_at_beginning(30);

    cout << "Linked List: ";
    list.display();

    cout << "Search 20: " << (list.search(20) ? "Found" : "Not Found") << endl;

    list.delete_node(20);
    cout << "After deleting 20: ";
    list.display();

    list.reverse();
    cout << "After reversing: ";
    list.display();

    return 0;
}
