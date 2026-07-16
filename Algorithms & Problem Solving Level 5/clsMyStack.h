#pragma once

#include <iostream>
#include "clsMyQueue.h"


using namespace std;
template <class T>

class clsMyStack:public clsMyQueue<T>
{

protected:

public:

	void push(T Item)
	{
		clsMyQueue <T>::_MyArr.InsertAtBeginning(Item);
	}

	T top()
	{
		return clsMyQueue <T>::front();
	}

	T bottom()
	{
		return  clsMyQueue <T>::back();
	}
};



