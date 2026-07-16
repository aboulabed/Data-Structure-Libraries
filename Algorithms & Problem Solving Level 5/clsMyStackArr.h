#pragma once

#include <iostream>
#include "clsMyQueueArr.h"


using namespace std;
template <class T>

class clsMyStackArr :public clsMyQueueArr<T>
{

protected:

public:

	void push(T Item)
	{
		clsMyQueueArr <T>::_MyArr.InsertAtBeginning(Item);
	}

	T top()
	{
		return clsMyQueueArr <T>::front();
	}

	T bottom()
	{
		return  clsMyQueueArr <T>::back();
	}
};



