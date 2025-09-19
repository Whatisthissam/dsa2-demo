#include <iostream>
using namespace std;
struct Node{
int data;
Node* next;


Node(int val) : data(val) , next(nullptr){}
};

bool detectloop(Node* head){
    if(head)
}