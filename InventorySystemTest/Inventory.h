#pragma once
#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10);
	~Inventory();
	void AddItem(const T& item);
	void RemoveLastItem();
	int GetSize() const;
	int GetCapacity() const;
	void PrintAllItems() const;
};

// ===================================
// Inventory 클래스 구현부
// ===================================

template <typename T>
Inventory<T>::Inventory(int capacity)
{
	if (capacity <= 0)
	{
		capacity = 1;
	}
	capacity_ = capacity;
	pItems_ = new T[capacity_];
	size_ = 0;
	std::cout << "인벤토리 생성 완료!" << std::endl;
}

template <typename T>
Inventory<T>::~Inventory()
{
	delete[] pItems_;
	pItems_ = nullptr;
	std::cout << "인벤토리 소멸 완료!" << std::endl;
}

template <typename T>
void Inventory<T>::AddItem(const T& item)
{
	if (size_ >= capacity_)
	{
		std::cout << "인벤토리가 가득 찼습니다!" << std::endl;
		return;
	}
	pItems_[size_] = item;
	size_++;
	std::cout << "아이템이 추가되었습니다!" << std::endl;
}

template <typename T>
void Inventory<T>::RemoveLastItem()
{
	if (size_ <= 0)
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
		return;
	}
	size_--;
	std::cout << "마지막 아이템이 제거되었습니다!" << std::endl;
}

template <typename T>
int Inventory<T>::GetSize() const
{
	return size_;
}

template <typename T>
int Inventory<T>::GetCapacity() const
{
	return capacity_;
}

template <typename T>
void Inventory<T>::PrintAllItems() const
{
	if (size_ <= 0)
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
		return;
	}
	std::cout << "인벤토리 아이템 목록:" << std::endl;
	for (int i = 0; i < size_; i++)
	{
		std::cout << i + 1 << ". ";
		pItems_[i].PrintInfo();
	}
}