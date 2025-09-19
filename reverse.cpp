#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* n1 = new Node{11, nullptr};
    Node* n2 = new Node{2, nullptr};
    Node* n3 = new Node{21, nullptr};
    Node* n4 = new Node{7, nullptr};
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    Node* head = n1;

    cout << "Original List: ";
    for (Node* temp = head; temp != nullptr; temp = temp->next)
        cout << temp->data << " ";
    cout << endl;
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr != nullptr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;

    cout << "Reversed List: ";
    for (Node* temp = head; temp != nullptr; temp = temp->next)
        cout << temp->data << " ";
    cout << endl;

    return 0;
}
