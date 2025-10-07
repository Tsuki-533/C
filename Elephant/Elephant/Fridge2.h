#pragma once
// Fridge.h（冰箱类头文件）
#ifndef FRIDGE_H  // 若FRIDGE_H未定义
#define FRIDGE_H  // 定义FRIDGE_H，标记头文件已包含

#include <iostream>
#include <string>

// 冰箱类声明
class Fridge {
private:
	bool isOpen;  // 冰箱状态：true为打开，false为关闭
	std::string name;  // 冰箱名称
public:
	Fridge(std::string name);  // 构造函数声明
	void open();  // 打开冰箱方法声明
	void close();  // 关闭冰箱方法声明
	bool getIsOpen() const;  // 获取冰箱状态方法声明
};

#endif  // 结束条件编译，FRIDGE_H的作用域到此结束
