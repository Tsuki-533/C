// Elephant.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "Elephant.h"
#include "Fridge.h"
using namespace std;

int main() {
	Elephant elephant("大象");
	Fridge fridge;

	cout << "开始将大象装进冰箱：" << endl;
	fridge.openDoor();
	fridge.putIn(elephant);
	fridge.closeDoor();

	return 0;
}

