#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};


void concatenate(ListNode* &head1, ListNode* head2) {
    if (head1 == nullptr) {  
        head1 = head2;
        return;
    }

    ListNode* temp = head1;
    while (temp->next != nullptr) {  
        temp = temp->next;
    }
    temp->next = head2;  
}

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    ListNode* head1 = new ListNode(1);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(3);

    ListNode* head2 = new ListNode(4);
    head2->next = new ListNode(5);
    head2->next->next = new ListNode(6);

    cout << "First List: ";
    printList(head1);

    cout << "Second List: ";
    printList(head2);

    concatenate(head1, head2);

    cout << "After concatenation: ";
    printList(head1);

    return 0;
}
