#include "Fridge.h"
#include <iostream>
using namespace std;

Fridge::Fridge() {
	doorOpen = false;
	inside = nullptr;
}

void Fridge::openDoor() {
	if (!doorOpen) {
		cout << "打开冰箱门。" << endl;
		doorOpen = true;
	}
	else {
		cout << "冰箱门已经是打开的。" << endl;
	}
}

void Fridge::closeDoor() {
	if (doorOpen) {
		cout << "关上冰箱门。" << endl;
		doorOpen = false;
	}
	else {
		cout << "冰箱门已经是关闭的。" << endl;
	}
}

void Fridge::putIn(Elephant& e) {
	if (doorOpen) {
		inside = &e;
		cout << e.getName() << " 被放进冰箱。" << endl;
	}
	else {
		cout << "请先打开冰箱门！" << endl;
	}
}
