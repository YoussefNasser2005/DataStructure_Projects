#pragma once
#include "clsMyDynamicArray.h"

template <typename T>

class clsMyQueueArr 
{

protected:
	clsMyDynamicArray<T> MyQueue;

public:

	void push(T Value)
	{
		MyQueue.InsertAtEnd(Value);
	}

	void Print()
	{
		MyQueue.PrintList();
	}

	short Size()
	{
		return MyQueue.Size();
	}

	bool IsEmpty()
	{
		MyQueue.IsEmpty();
	}

	T front()
	{
		return MyQueue.GetItem(0);
	}

	T back()
	{
		return MyQueue.GetItem(Size() - 1);
	}

	void pop()
	{
		MyQueue.DeleteFirstIndex();
	}

	T GetItem(T index)
	{
		return MyQueue.GetItem(index);
	}

	void Reverse() 
	{
		MyQueue.Reverse();
	}

	void UpdateItem(short Index,T Value) 
	{
		MyQueue.SetItem(Index,Value);
	}

	void InsertAfter(short Index,T Value)
	{
		MyQueue.InsertAfter(Index,Value);
	}	
	
	void InsertAtFront(T Value)
	{
		MyQueue.InsertAtBeginning(Value);
	}	
	
	void InsertAtBack(T Value)
	{
		MyQueue.InsertAtEnd(Value);
	}	
	
	void Clear()
	{
		MyQueue.Clear();
	}
};

