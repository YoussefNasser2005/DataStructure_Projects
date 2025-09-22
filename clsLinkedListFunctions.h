#pragma once
#include <iostream>
using namespace std;

class Node
{
public:

    int Value;
    Node* Next;
    Node* Prev;
};

void InsertAtBeginning(Node*& Head, int Value)
{

    Node* new_node = new Node();
    new_node->Value = Value;
    new_node->Next = Head;

    Head = new_node;
}

void InsertAfter(Node*& Prev_Node, int Value)
{

    if (Prev_Node == NULL)
    {
        cout << "Previous Node cannot be NULL";
        return;
    }
    Node* new_node = new Node();
    new_node->Value = Value;
    new_node->Next = Prev_Node->Next;
    Prev_Node->Next = new_node;
}

void InsertAtEnd(Node*& Head, int Value)
{
    Node* New_Node = new Node;
    New_Node->Value = Value;
    New_Node->Next = NULL;

    if (Head == NULL)
    {
        Head = New_Node;
        return;
    }

    Node* Last_Node = Head;
    while (Last_Node->Next != NULL)
    {
        Last_Node = Last_Node->Next;
    }

    Last_Node->Next = New_Node;
    return;

}

void PrintNodes(Node* Head)
{
    while (Head != NULL)
    {
        cout << Head->Value << " ";

        Head = Head->Next;
    }

}

Node* Find(Node* Head, int Value)
{
    while (Head != NULL)
    {
        if (Head->Value == Value)
            return Head;

        Head = Head->Next;
    }
    return NULL;
}

void DeleteNode(Node* Head, int Value)
{
    Node* Current = Head; Node* Prev = Head;

    if (Head == NULL)
    {
        return;
    }

    if (Current->Value == Value)
    {
        Head = Current->Next;
        delete Current;
        return;
    }

    while (Current != NULL and Current->Value != Value)
    {
        Prev = Current;
        Current = Current->Next;
    }

    if (Current == NULL) { return; }

    Prev->Next = Current->Next;
    delete Current;
}

void DeleteFirstNode(Node*& Head)
{
    Node* Current = Head;

    if (Head == NULL)
    {
        return;
    }

    Head = Current->Next;
    delete Current;
    return;
}

void DeleteLastNode(Node*& Head)
{
    Node* Current = Head;
    Node* Prev = Head;

    if (Head == NULL)
        return;


    if (Current->Next == NULL)
    {
        Head = NULL;
        delete Current;
        return;
    }


    while (Current != NULL && Current->Next != NULL)
    {
        Prev = Current;
        Current = Current->Next;
    }

    Prev->Next = NULL;
    delete Current;
}

void InsertAtBeginningDB(Node*& Head, int Value)
{
    Node* new_node = new Node();
    new_node->Value = Value;
    new_node->Next = Head;
    new_node->Prev = NULL;

    if (Head != NULL)
    {
        Head->Prev = new_node;
    }
    Head = new_node;
}

void PrintNodeDetails(Node* head)
{

    if (head->Prev != NULL)
        cout << head->Prev->Value;
    else
        cout << "NULL";

    cout << " <--> " << head->Value << " <--> ";

    if (head->Next != NULL)
        cout << head->Next->Value << "\n";
    else
        cout << "NULL";

}

void PrintListDB(Node* head)

{
    cout << "NULL <--> ";
    while (head != NULL) {
        cout << head->Value << " <--> ";
        head = head->Next;
    }
    cout << "NULL";

}

void PrintListDetailsDB(Node* head)

{
    cout << "\n\n";
    while (head != NULL) {
        PrintNodeDetails(head);
        head = head->Next;
    }
}

void InsertAfterDB(Node*& Current, int Value)
{

    if (Current == NULL)
    {
        cout << "Previous Node cannot be NULL";
        return;
    }
    Node* new_node = new Node();

    new_node->Value = Value;
    new_node->Next = Current->Next;
    new_node->Prev = Current;

    if (Current->Next != NULL)
        Current->Next->Prev = new_node;

    Current->Next = new_node;
}

void InsertAtEndDB(Node*& Head, int Value)
{
    Node* New_Node = new Node;
    New_Node->Value = Value;
    New_Node->Next = NULL;

    if (Head == NULL)
    {
        New_Node->Prev = NULL;
        Head = New_Node;
    }
    else
    {
        Node* Current = Head;
        while (Current->Next != NULL)
        {
            Current = Current->Next;
        }
        Current->Next = New_Node;
        New_Node->Prev = Current;
    }
}

void DeleteNodeDP(Node* Head, Node* NodeToDelete)
{

    if (Head == NULL || NodeToDelete == NULL)
        return;

    if (Head == NodeToDelete)
        Head = NodeToDelete->Next;

    if (NodeToDelete != NULL)
        NodeToDelete->Next->Prev = NodeToDelete->Prev;


    if (NodeToDelete != NULL)
        NodeToDelete->Prev->Next = NodeToDelete->Next;

    delete NodeToDelete;
}

void DeleteFirstNodeDP(Node*& Head)
{
    Node* Temp = Head;

    if (Head == NULL)
        return;

    Head = Head->Next;
    if (Head != NULL)
    {
        Head->Prev = NULL;
    }

    delete Temp;
}

void DeleteLastNodeDP(Node*& Head)
{

    if (Head == NULL)
        return;

    if (Head->Next == NULL)
    {
        delete Head;
        Head = NULL;
        return;
    }

    Node* Current = Head;

    while (Current->Next->Next != NULL)
    {
        Current = Current->Next;
    }

    Node* Temp = Current->Next;
    Current->Next = NULL;

    delete Temp;
}
