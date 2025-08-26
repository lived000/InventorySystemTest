#include "Inventory.h"
#include <iostream>

using namespace std;

class Item
{
private:
    string name_;
    int price_;
public:
    Item(const string& name = "Unknown", int price = 0)
        : name_(name), price_(price) {}
    void PrintInfo() const
    {
        cout << "[이름: " << name_ << ", 가격: " << price_ << "G:]" << endl;
    }
};

int main()
{
    // 용량이 10인 인벤토리 객체 생성
    Inventory<Item> myInventory(10);

    // AddItem() 테스트
    cout << "\n=== AddItem() 테스트 ===" << endl;
    Item sword("롱소드", 1000);
    Item potion("HP 포션", 50);
    myInventory.AddItem(sword);
    myInventory.AddItem(potion);

    // GetSize() & GetCapacity() & PrintAllItems() 테스트
    cout << "\n=== PrintAllItems() 테스트 ===" << endl;
    myInventory.PrintAllItems();
    cout << "현재 아이템 갯수: " << myInventory.GetSize() << endl;
    cout << "인벤토리 용량: " << myInventory.GetCapacity() << endl;

    // RemoveLastItem() 테스트
    cout << "\n=== RemoveLastItem() 테스트 ===" << endl;
    myInventory.RemoveLastItem();
    myInventory.PrintAllItems();
    cout << "현재 아이템 갯수: " << myInventory.GetSize() << endl;
    cout << "인벤토리 용량: " << myInventory.GetCapacity() << endl;

    // 인벤토리 소멸자 호출 (main 함수 종료 시 자동 호출)

	cout << "\n=== 프로그램 종료 ===" << endl;

    return 0;
}
