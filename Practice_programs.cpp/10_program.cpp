//Create a Node in a Doubly Linked List
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

int main()
{
    Node *newNode = new Node;

    cout << "Enter data: ";
    cin >> newNode->data;

    newNode->prev = NULL;
    newNode->next = NULL;

    cout << "Node created successfully\n";
    cout << "Data = " << newNode->data;

    delete newNode;

    return 0;
}