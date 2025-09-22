#pragma once
#include "clsMyQueue.h"

template <typename T>

class clsMyDynamicArray 
{
	
protected:
	T* _arr;
	size_t _Size = 0;

public:

	clsMyDynamicArray(short Size = 0)
	{
		if (Size <= 0)
			_Size = 0;


		_Size = Size;
		_arr = new T[_Size];
	}

	~clsMyDynamicArray()
	{
		delete[] _arr;
	}

	bool SetItem(short index, T value)
	{
		if (!(index >= 0 && index < _Size))
			return false;

	    _arr[index] = value;
		return true;
	}

	void PrintList()
	{
		for (short i = 0; i < _Size; i++)
		{
			cout << _arr[i] << " ";
		}
	}

	size_t Size()
	{
		return _Size;
	}

	bool IsEmpty()
	{
		return _Size == 0;
	}

	void Resize(short NewSize)
	{
		if (NewSize < 0)
			NewSize = 0;

		T* _TempArray = new T[NewSize];

		if (NewSize < _Size)
			_Size = NewSize;

		for (short i = 0; i < _Size; i++)
		{
			_TempArray[i] = _arr[i];
		}

		delete[] _arr;
		_arr = _TempArray;
		_Size = NewSize;
	}

	T GetItem(short Index)
	{
		if (Index >= _Size || Index < 0)
			throw out_of_range("Index out of range");

		return _arr[Index];
	}

	void Clear()
	{
		delete[] _arr;
		_arr = nullptr;
		_Size = 0;
	}

	void Reverse()
	{
		T * _TempArray = new T[_Size];

		for (short i = 0; i < _Size; i++)
		{
			_TempArray[i] = _arr[_Size - 1 - i];

		}
		delete[] _arr;
		_arr = _TempArray;
	}

	bool DeleteItemAt(short Index)
	{
		if (Index >= _Size || Index < 0)
			return false;

		T *_Template = new T[_Size];

		for (short i = 0; i < Index ; i++)
		{
			_Template[i] = _arr[i];
		}
		//10.20.30.40.50   index[2]

		for (short i = Index + 1; i < _Size ; i++)
		{
			_Template[i - 1] = _arr[i]; //****_arr[index 3 = 40]
		}

		delete[] _arr;
		_arr = _Template;
		_Size--;
		return true;
	}

	void DeleteFirstIndex()
	{
		DeleteItemAt(0);
	}

	void DeleteLastIndex()
	{
		DeleteItemAt(_Size - 1);
	}

	short Find(short Value)
	{
		for (short i = 0; i < _Size; i++)
		{
			if (_arr[i] == Value)
				return i;
		}
		return -1;
	}

	bool DeleteItem(short Value)
	{
		short Index = Find(Value);

		if (Index == -1)
			return false;
		else
			DeleteItemAt(Index);
		return false;
	}

	bool InsertAt(short Index, T Value)
	{
		if (Index > _Size || Index < 0)
			return false;

		_Size++;
		T* _Template = new T[_Size];

		for (short i = 0; i < Index; i++)
		{
			_Template[i] = _arr[i];
		}

		_Template[Index] = Value;

		for (short i = Index; i < _Size - 1; i++)
		{
			_Template[i+1] = _arr[i];
		}

		delete[] _arr;
		_arr = _Template;
		return true;
	}

	void InsertAtBeginning(T Value)
	{
		InsertAt(0, Value);
	}

	void InsertBefore(short Index, T Value)
	{
		if (Index < 1)
			InsertAt(0, Value);
		else
			InsertAt(Index , Value);
	}

	void InsertAfter(short Index, T Value)
	{
		if (Index > _Size)
			InsertAt(_Size, Value);
		else
		    InsertAt(Index + 1, Value);
	}

	void InsertAtEnd(T Value)
	{
		InsertAt(_Size , Value);
	}

};

