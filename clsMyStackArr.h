#pragma once
#include "clsMyQueueArr.h"

template <typename T>

class clsMyStackArr : public clsMyQueueArr <T>
{

public:
	void push(T Value)
	{
		clsMyQueueArr<T>::MyQueue.InsertAtBeginning(Value);
	}

	T Top()
	{
		return clsMyQueueArr <T>::front();
	}

	T Bottom()
	{
		return clsMyQueueArr <T>::back();
	}

};

