#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};


Node* deleteHead(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    Node* temp = head;      
    head = head->next;      
    delete temp;            
    return head;
}
void printList(Node* head) {
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(3);
    head->next = new Node(12);
    head->next->next = new Node(15);

    cout << "Original list: ";
    printList(head);

    head = deleteHead(head);

    cout << "After deleting first node: ";
    printList(head);

    return 0;
}
