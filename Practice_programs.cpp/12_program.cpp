//Create a Singly Linked List, Insert at Beginning and Display It
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *head = NULL;
    Node *newNode;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        newNode = new Node;

        cout << "Enter data: ";
        cin >> newNode->data;

        newNode->next = head;
        head = newNode;
    }

    cout << "Singly Linked List:\n";

    Node *temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL";

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}