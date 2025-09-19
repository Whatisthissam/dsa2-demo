#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* mergeSortedLists(Node* first, Node* second) {
    Node dummy(0);
    Node* temp = &dummy;  

    while (first != nullptr && second != nullptr) {
        if (first->data < second->data) {
            temp->next = first;
            first = first->next;
        } else {
            temp->next = second;
            second = second->next;
        }
        temp = temp->next;
    }

    if (first != nullptr) {
        temp->next = first;
    }
    if (second != nullptr) {
        temp->next = second;
    }

    return dummy.next;  
}
void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* first = new Node(1);
    first->next = new Node(3);
    first->next->next = new Node(5);

    Node* second = new Node(2);
    second->next = new Node(4);
    second->next->next = new Node(6);

    cout << "First List: ";
    printList(first);
    cout << "Second List: ";
    printList(second);

    Node* mergedHead = mergeSortedLists(first, second);
    cout << "Merged List: ";
    printList(mergedHead);

    return 0;
}
