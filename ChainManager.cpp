#include <iostream>
using namespace std;

// Structure for a node
struct Node
{
    int data;
    Node* next;
};

// Head pointer
Node* head = NULL;

// Insert at beginning
void insertBeginning(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = head;

    head = newNode;
}

// Insert at end
void insertEnd(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Insert at a specific position
void insertMiddle(int value, int position)
{
    if (position <= 1)
    {
        insertBeginning(value);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Invalid position.\n";
        return;
    }

    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = temp->next;

    temp->next = newNode;
}

// Display list
void display()
{
    if (head == NULL)
    {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;

    cout << "List: ";

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

// Delete by position
void deletePosition(int position)
{
    if (head == NULL)
    {
        cout << "Cannot delete. List is empty.\n";
        return;
    }

    if (position == 1)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;

    for (int i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL)
    {
        cout << "Invalid position.\n";
        return;
    }

    Node* deleteNode = temp->next;

    temp->next = deleteNode->next;

    delete deleteNode;
}

// Delete by value
void deleteValue(int value)
{
    if (head == NULL)
    {
        cout << "Cannot delete. List is empty.\n";
        return;
    }

    if (head->data == value)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL && temp->next->data != value)
    {
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        cout << "Value not found.\n";
        return;
    }

    Node* deleteNode = temp->next;

    temp->next = deleteNode->next;

    delete deleteNode;
}

// Free memory
void clearList()
{
    while (head != NULL)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main()
{
    cout << "========== TEST CASE 1 ==========\n";

    insertEnd(10);
    insertEnd(20);
    insertEnd(30);

    display();

    cout << "Delete value 20\n";

    deleteValue(20);

    display();

    cout << "\n========== TEST CASE 2 ==========\n";

    clearList();

    display();

    cout << "Attempt to delete from empty list\n";

    deletePosition(1);

    cout << "\nInsert at beginning\n";

    insertBeginning(50);
    insertBeginning(40);

    display();

    cout << "\n========== TEST CASE 3 ==========\n";

    insertMiddle(45,2);

    display();

    cout << "Delete node at position 2\n";

    deletePosition(2);

    display();

    clearList();

    return 0;
}