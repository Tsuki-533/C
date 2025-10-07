#pragma once
#ifndef FRIDGE_H //若FRIDGE_H未定义
#define FRIDGE_H //定义FRIDGE_H，标记头文件已包含

#include "Elephant.h"
#include <string>
using namespace std;

class Fridge {
private:
	bool doorOpen; 
	Elephant* inside;
public:
	Fridge();
	void openDoor();
	void closeDoor();
	void putIn(Elephant& e);
};

#endif
