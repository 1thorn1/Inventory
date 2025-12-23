#pragma once
template <typename T>
class Inventory
{
private:
	T* pItems_;// 아이템 저장 배열
	int capacity_; // 인벤 저장 최대 크기
	int size_; // 인벤 저장 아이템 개수

public:
	Inventory(int capacity = 10) : capacity_(capacity) { pItems_ = new T[capacity_]; }
	~Inventory() { delete[] pItems_; }

	void AddItem(const T& item) {};
	void RemoveLastItem() {};
	int GetSize() const {};
	int GetCapacity() const {};
	void PrintAllItems() const {};
};

