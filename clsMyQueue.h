#pragma once
#include "clsDBLinkedList.h"

template <typename T> 
class clsMyQueue
{

protected:
    clsDBLinkedList <T> _MyList; // COMPOSITION

public:

	void Push(T Value)
	{
		_MyList.InsertAtEnd(Value);
	}

	void Pop()
	{
		_MyList.DeleteFirstNode();
	}

	void Print()
	{
		_MyList.PrintList();
	}	

	void InsertAfter(short Index, T Value)
	{
		_MyList.InsertAfter(Index,Value);
	}	
	
	short Size()
	{
		return _MyList.Size();
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	T Front()
	{
		return _MyList.GetItem(0);
	}

	T Back()
	{
		return _MyList.GetItem(Size() - 1);
	}

	T GetItem(T Val)
	{
		return _MyList.GetItem(Val);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(T Index, T Value)
	{
		_MyList.UpdateItem(Index,Value);
	}

	void InsertAtFront(T Value)
	{
		_MyList.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value)
	{
		_MyList.InsertAtEnd(Value);
	}

	void Clear()
	{
		_MyList.Clear();
	}

};