#pragma once
#include <iostream>
using namespace std;

template <typename T>
class clsDBLinkedList
{

protected:
    size_t _Size = 0;

public:

    class Node
    {

    public:
        T Value;
        Node* Next;
        Node* Prev;
    };

    Node* Head = NULL;

    void InsertAtBeginning(T Value)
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
        _Size++;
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
            cout << "NULL\n";
    }

    void PrintList()
    {
        Node* Current = Head;

        while (Current != NULL) {
            cout << Current->Value << " ";
            Current = Current->Next;
        }
        cout << "\n";
    }

    void PrintListDetails(Node* head)
    {
        cout << "\n\n";
        while (head != NULL) {
            PrintNodeDetails(head);
            head = head->Next;
        }
    }

    Node* Find(T Value)
    {
        Node* current = Head;
        while (current != NULL)
        {
            if (current->Value == Value)
                return current;
            current = current->Next;
        }
        return NULL; 
    }

    void InsertAfter(Node* Current, T Value)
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
        _Size++;
    }

    void InsertAtEnd(T Value)
    {
        Node* New_Node = new Node();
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
        _Size++;
    }

    void DeleteNode(Node* & NodeToDelete)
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
        _Size--;
    }

    void DeleteFirstNode()
    {
        if (Head == NULL)
            return;

        Node* Temp = Head;
        Head = Head->Next;

        if (Head != NULL)
            Head->Prev = NULL;

        delete Temp;
        _Size--;
    }

    void DeleteLastNode()
    {
        if (Head == NULL)
            return; // الليست فاضية

        if (Head->Next == NULL)
        {
            // لو فيها نود واحدة
            delete Head;
            Head = NULL;
            return;
        }

        Node* Current = Head;

        while (Current->Next != NULL)
        {
            Current = Current->Next;
        }

        // دلوقتي Current هو آخر نود
        Current->Prev->Next = NULL;
        delete Current;
        _Size--;
    }

    size_t Size()
    {
        return _Size;
    }

    bool IsEmpty()
    {
        return !_Size;
    }

    void Clear()
    {
        while (_Size > 0)
        {
            DeleteFirstNode();
        }
    }

    void Reverse()
    {
        if (Head == NULL || Head->Next == NULL)
            return;
        
        Node* Current = Head;
        Node* Temp = nullptr;

        while(Current != nullptr)
        {
            Temp = Current->Prev;
            Current->Prev = Current->Next;
            Current->Next = Temp;
            Current = Current->Prev;
        }

        if(Temp != nullptr)
        {
            Head = Temp->Prev;
        }
    }

    Node* GetNode(short NodeNumber)
    {
        if (NodeNumber >= _Size || NodeNumber < 0)
             return nullptr;

        Node * Current = Head;

        for (short i = 0; i <= NodeNumber; i++)
        {
            if (i == NodeNumber)
                return Current;

            Current = Current->Next;
        }
        return nullptr;
    }

    void InsertAfter(short Index, T Value)
    {
        Node* Current = GetNode(Index); 
        InsertAfter(Current, Value);    
    }

    T GetItem(short NodeNumber)
    {
        Node* NodeItem = GetNode(NodeNumber);


        if (NodeItem == NULL)
            return NULL;
        else
            return NodeItem->Value;
    }

    bool UpdateItem(short NodeNumber, T UpdateNodeNumber)
    {

        Node* NodeItem = GetNode(NodeNumber);

        if (NodeItem != NULL)
        {
            NodeItem->Value = UpdateNodeNumber;
            return true;
        }
        else
            return false;
    }

    void InsertAfterWithItem(short Index, T Value)
    {
       Node* New_Node = GetNode(Index);
       if (New_Node != NULL)
       {
           InsertAfter(New_Node, Value);
           return true;
       }
       else
           return false;       
    }

};
