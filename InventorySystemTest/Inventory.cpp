#include "Inventory.h"
#include <iostream>
#include <string>
using namespace std;

template <typename T>
Inventory<T>::Inventory(int capacity) // 클래스 생성자
{// 용량이 0 이하인 경우, 최소 용량을 1로 보정
	if (capacity <= 0) //용량이 0 이하인 경우
	{
		capacity = 1; // 최소 용량 1 설정
	}

// 멤버 변수 초기화
	else 
	{
		capacity_ = capacity;
	}
	
	pItems_ = new T[capacity_]; //동적 배열 할당
	size_ = 0; //초기 아이템 갯수는 0
	std::cout << "인벤토리 생성 완료!" << std::endl;
}

template <typename T>
Inventory<T>::~Inventory() // 클래스 소멸자
{// 동적 배열 메모리 해제

	delete[] pItems_; //동적 배열 해제
	// 메모리 누수 방지
	
	pItems_ = nullptr; //포인터 초기화
	// 댕글링 포인터 방지
	std::cout << "인벤토리 소멸 완료!" << std::endl;
}

template <typename T>
void Inventory<T>::AddItem(const T& item) // 아이템 추가
{
	if (size_ >= capacity_) //인벤토리가 가득 찬 경우
	{
		std::cout << "인벤토리가 가득 찼습니다!" << std::endl;
		return; //추가 실패
	}
	pItems_[size_] = item; //아이템 추가
	size_++; //아이템 갯수 증가
	std::cout << "아이템이 추가되었습니다!" << std::endl;
}

template <typename T>
void Inventory<T>::RemoveLastItem() // 마지막 아이템 제거
{
	if (size_ <= 0) //인벤토리가 비어있는 경우
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
		return; //제거 실패
	}
	size_--; //아이템 갯수 감소
	std::cout << "마지막 아이템이 제거되었습니다!" << std::endl;
}

template <typename T>
int Inventory<T>::GetSize() const // 아이템 갯수 반환
{
	return size_; //아이템 갯수 반환
}

template <typename T>
int Inventory<T>::GetCapacity() const // 인벤토리 용량 반환
{
	return capacity_; //인벤토리 용량 반환
}

template <typename T>
void Inventory<T>::PrintAllItems() const // 모든 아이템 출력
{
	if (size_ <= 0) //인벤토리가 비어있는 경우
	{
		std::cout << "인벤토리가 비어있습니다." << std::endl;
		return; //출력 실패
	}
	std::cout << "인벤토리 아이템 목록:" << std::endl;
	for (int i = 0; i < size_; i++) //아이템 갯수만큼 반복
	{
		std::cout << i + 1 << ". "; //아이템 번호 출력
		pItems_[i].PrintInfo(); //아이템 정보 출력
	}
}