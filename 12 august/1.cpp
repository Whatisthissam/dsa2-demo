//linked-list

// #include<iostream>
// using namespace std;

// // define the node struture
// struct node
// {
//     int data;
//     node* next;

//     node(int val) : data(val),next(nullptr){}
// };

// void printlist(node* head){
//     node* current = head; //start from the head of the list
//     while(current != nullptr){   //loop will run till last.
//         std:: cout<< current->data <<" -> ";  //print the data
//         current = current->next; //move to the next node
//     }
//     std::cout << "nullptr" << std:: endl;
// }

// int main(){
//     //create node
//     node* head = new node(10);
//     node* second = new node(20);
//     node* third = new node(30);

//     //link node
//     head->next = second;  //link head to the second node
//     second->next = third; //link second to the third node

//     std:: cout<<"linked list:"<<std::endl;
//     printlist(head);

//     delete head;
//     delete second;

// }







// same but user input
#include<iostream>
using namespace std;

// define the node struture
struct node
{
    int data;
    node* next;

    node(int val) : data(val),next(nullptr){}
};

void printlist(node* head){
    node* current = head; //start from the head of the list
    while(current != nullptr){   //loop will run till last.
        std:: cout<< current->data <<" -> ";  //print the data
        current = current->next; //move to the next node
    }
    std::cout << "nullptr" << std:: endl;
}
int main(){
    int a, b, c;
    cout << "Enter value for first node: ";
    cin >> a;
    cout << "Enter value for second node: ";
    cin >> b;
    cout << "Enter value for third node: ";
    cin >> c;

    node* head = new node(a);
    node* second = new node(b);
    node* third = new node(c);

    head->next = second;
    second->next = third;

    cout << "\nLinked list:" << endl;
    printlist(head);

    delete head;
    delete second;
    delete third;

    return 0;
}