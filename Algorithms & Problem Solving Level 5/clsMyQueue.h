#pragma once

#include <iostream>
#include "clsDblLinkedList.h"


using namespace std;
template <class T>

class clsMyQueue
{

protected:
	clsDblLinkedList <T> _MyArr;

public:

	void push(T Item)
	{
		_MyArr.InsertAtEnd(Item);
	}


	void pop()
	{
		_MyArr.DeleteFirstNode();
	}

	void Print()
	{
		_MyArr.PrintList();
	}

	int Size()
	{
		return _MyArr.Size();
	}

	bool IsEmpty()
	{
		return _MyArr.IsEmpty();
	}

	T front()
	{
		return _MyArr.GetItem(0);
	}

	T back()
	{
		return _MyArr.GetItem(Size() - 1);
	}
	T GetItem(int Index)
	{
		return _MyArr.GetItem(Index);
	}
	void  Reverse()
	{
		_MyArr.Reverse();
	}
	bool UpdateItem(int Index, T NewValue)
	{
		return _MyArr.UpdateItem(Index, NewValue);

	}
	bool InsertAfter(int Index, T Value)
	{
		return _MyArr.InsertAfter(Index, Value);

	}
	void InsertAtFront(T Value)
	{
		_MyArr.InsertAtBeginning(Value);

	}
	void InsertAtBack(T Value)
	{
		_MyArr.InsertAtEnd(Value);

	}
	void Clear()
	{
		_MyArr.Clear();

	}
};



