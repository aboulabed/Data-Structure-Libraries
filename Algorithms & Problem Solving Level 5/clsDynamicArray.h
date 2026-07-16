#pragma once

#include <iostream>
using namespace std;
template <class T>
class clsDynamicArray
{
	int _Size = 0;
	T* _Arr;
public:
	clsDynamicArray(int Size=0) {
		if (Size < 0)
			Size = 0;
		_Size = Size;
		_Arr = new T[_Size];
	}
	~clsDynamicArray() {
		delete[] _Arr;
	}
	bool SetItem(int Index, T Value) {
		if (Index < 0 || Index >= _Size)
			return false;
		_Arr[Index] = Value;
		return true;
	}
	bool IsEmpty() {
		return (_Size == 0);
	}
	int Size() {
		return _Size;
	}
	void PrintList() {
		for (int i = 0; i < _Size; i++) {
			cout << _Arr[i] << " ";
		}
		cout << endl;
	}
	void Resize(int NewSize) {
		if (NewSize == _Size)
			return;
		if (NewSize < 0)
			NewSize = 0;
		T* _TempArr = new T[NewSize];
		for (int i = 0; i < min(NewSize, _Size); i++) {
			_TempArr[i] = _Arr[i];
		}
		_Size = NewSize;
		delete[] _Arr;
		_Arr = _TempArr;
	}
	T GetItem(int Index) {
		if (Index < 0 || Index >= _Size)
			return NULL;
		return _Arr[Index];
	}
	void Reverse() {
		T* _TempArr = new T[_Size];
		for (int i = _Size; i > 0; i--) {
			_TempArr[i - 1] = _Arr[_Size - i];
		}
		delete[] _Arr;
		_Arr = _TempArr;
	}
	void Clear() {
		_Size = 0;
		T* _TempArr = new T[0];
		delete[] _Arr;
		_Arr = _TempArr;
	}
	bool DeleteItemAt(int Index) {
		if (Index >= _Size || Index < 0)
			return false;
		T* _TempArr = new T[_Size - 1];
		for (int i = 0; i < Index; i++) {
			_TempArr[i] = _Arr[i];
		}
		for (int i = Index + 1; i < _Size; i++) {
			_TempArr[i - 1] = _Arr[i];
		}
		delete[] _Arr;
		_Arr = _TempArr;
		_Size--;
		return true;

	}
	bool DeleteFirstItem() {
		return DeleteItemAt(0);

	}
	bool DeleteLastItem() {
		return DeleteItemAt(_Size - 1);

	}
	int Find(T Value) {
		for (int i = 0; i < _Size; i++) {
			if (_Arr[i] == Value)
				return i;
		}
		return -1;
	}
	bool DeleteItem(T Value) {
		int Index = Find(Value);
		if (Index == -1)
			return false;
		DeleteItemAt(Index);
		return true;

	}
	bool InsertAt(int Index, T Value) {
		if (Index < 0 || Index > _Size)
			return false;
		_Size++;
		T* _TempArr = new T[_Size];
		for (int i = 0; i < Index; i++) {
			_TempArr[i] = _Arr[i];
		}
		_TempArr[Index] = Value;
		for (int i = Index + 1; i < _Size; i++) {
			_TempArr[i] = _Arr[i - 1];
		}
		delete[] _Arr;
		_Arr = _TempArr;
		return true;
	}
	bool InsertAtBeginning(T Value) {
		return InsertAt(0, Value);
	}
	bool InsertBefore(int Index, T Value) {
		if (Index == 0) {
			return InsertAt(0, Value);
		}
		return InsertAt(Index - 1, Value);
	}
	bool InsertAfter(int Index, T Value) {
		if (Index >= _Size) {
			return InsertAt(_Size - 1, Value);
		}
		return InsertAt(Index + 1, Value);
	}
	bool InsertAtEnd( T Value) {
		return InsertAt(_Size, Value);
	}
};

