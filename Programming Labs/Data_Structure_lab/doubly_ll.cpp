#include <iostream>

// Node structure
struct Node {
    int data;
    Node* prev;
    Node* next;

    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() : head(nullptr) {}

    // Insert at the front of the list
    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        
        if (head == nullptr) {
            head = newNode;
            return;
        }
        
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    // Append to the end of the list
    void insertAtEnd(int val) {
        Node* newNode = new Node(val);
        
        if (head == nullptr) {
            head = newNode;
            return;
        }
        
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        
        temp->next = newNode;
        newNode->prev = temp;
    }

    // Delete the first occurrence of a specific value
    void deleteNode(int key) {
        if (head == nullptr) return;

        Node* temp = head;

        // Traverse to find the node
        while (temp != nullptr && temp->data != key) {
            temp = temp->next;
        }

        // If the node wasn't found
        if (temp == nullptr) return;

        // Scenario 1: Node to be deleted is the head
        if (temp == head) {
            head = temp->next;
        }

        // Scenario 2: Node is not the last node
        if (temp->next != nullptr) {
            temp->next->prev = temp->prev;
        }

        // Scenario 3: Node is not the first node
        if (temp->prev != nullptr) {
            temp->prev->next = temp->next;
        }

        // Free the memory
        delete temp;
    }

    // Print the list from head to tail
    void display() const {
        Node* temp = head;
        if (temp == nullptr) {
            std::cout << "Empty List\n";
            return;
        }
        
        while (temp != nullptr) {
            std::cout << temp->data;
            if (temp->next != nullptr) std::cout << " <-> ";
            temp = temp->next;
        }
        std::cout << "\n";
    }

    // Destructor to clean up dynamically allocated memory
    ~DoublyLinkedList() {
        Node* temp = head;
        while (temp != nullptr) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};

int main() {
    DoublyLinkedList dll;
    
    dll.insertAtEnd(10);
    dll.insertAtEnd(20);
    dll.insertAtBeginning(5);
    dll.insertAtEnd(30);
    
    std::cout << "List after insertions: ";
    dll.display();  // Output: 5 <-> 10 <-> 20 <-> 30
    
    dll.deleteNode(20);
    std::cout << "List after deleting 20: ";
    dll.display();  // Output: 5 <-> 10 <-> 30
    
    return 0;
}