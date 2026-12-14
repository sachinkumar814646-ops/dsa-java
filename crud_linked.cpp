#include <iostream>
using namespace std;

// ==================== NODE ====================

class Node {
public:
    int data;
    Node* next;

    // Constructor
    Node(int value) {
        data = value;
        next = nullptr;
    }
};


// ==================== LINKED LIST ====================

class LinkedList {
public:
    Node* head;

    // Constructor
    LinkedList() {
        head = nullptr;
    }


    // ==================================================
    // CREATE - Insert at End
    // ==================================================

    void insertAtEnd(int value) {

        Node* newNode = new Node(value);

        // If list is empty
        if (head == nullptr) {
            head = newNode;
            return;
        }

        // Find last node
        Node* temp = head;

        while (temp->next != nullptr) {
            temp = temp->next;
        }

        // Connect last node to new node
        temp->next = newNode;
    }


    // ==================================================
    // READ - Display
    // ==================================================

    void display() {

        // If list is empty
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }


    // ==================================================
    // READ - Search
    // ==================================================

    void search(int value) {

        Node* temp = head;

        while (temp != nullptr) {

            if (temp->data == value) {
                cout << value << " found in the list." << endl;
                return;
            }

            temp = temp->next;
        }

        cout << value << " not found in the list." << endl;
    }


    // ==================================================
    // UPDATE
    // ==================================================

    void update(int oldValue, int newValue) {

        Node* temp = head;

        while (temp != nullptr) {

            if (temp->data == oldValue) {
                temp->data = newValue;

                cout << "Value updated successfully." << endl;
                return;
            }

            temp = temp->next;
        }

        cout << oldValue << " not found in the list." << endl;
    }


    // ==================================================
    // DELETE
    // ==================================================

    void deleteNode(int value) {

        // If list is empty
        if (head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }


        // If the first node needs to be deleted
        if (head->data == value) {

            Node* temp = head;

            head = head->next;

            delete temp;

            cout << value << " deleted successfully." << endl;

            return;
        }


        // Find the node before the node to delete
        Node* temp = head;

        while (temp->next != nullptr &&
               temp->next->data != value) {

            temp = temp->next;
        }


        // Value not found
        if (temp->next == nullptr) {
            cout << value << " not found in the list." << endl;
            return;
        }


        // Delete the node
        Node* nodeToDelete = temp->next;

        temp->next = nodeToDelete->next;

        delete nodeToDelete;

        cout << value << " deleted successfully." << endl;
    }
};


// ==================== MAIN ====================

int main() {

    LinkedList list;


    // ================= CREATE =================

    cout << "Creating linked list..." << endl;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);

    cout << "List: ";
    list.display();


    // ================= READ =================

    cout << "\nReading/Search:" << endl;

    list.search(30);
    list.search(50);


    // ================= UPDATE =================

    cout << "\nUpdating:" << endl;

    list.update(20, 25);

    cout << "List after update: ";
    list.display();


    // ================= DELETE =================

    cout << "\nDeleting:" << endl;

    list.deleteNode(30);

    cout << "List after deletion: ";
    list.display();


    return 0;
}
