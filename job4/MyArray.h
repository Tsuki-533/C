#ifndef MYARRAY_H
#define MYARRAY_H

#include <iostream>
using namespace std;

class MyArray {
private:
	int* p;    // 数组指针
	int N;     // 数组元素个数

public:
	// 默认构造函数，创建空数组
	MyArray();

	// 带长度参数的构造函数，指定数组长度，动态分配空间
	MyArray(int size);

	// 拷贝构造函数，深拷贝
	MyArray(const MyArray& arr);

	// 析构函数，释放动态分配的数组空间
	~MyArray();

	// 设置数组元素
	void setElement(int index, int value);

	// 获取数组元素
	int getElement(int index) const;

	// 获取数组长度
	int getSize() const;

	// 数组合并
	MyArray merge(const MyArray& arr) const;

	// 加法运算
	MyArray add(const MyArray& arr) const;

	// 减法运算
	MyArray substract(const MyArray& arr) const;

	// 乘法运算
	MyArray multiply(const MyArray& arr) const;

	// 除法运算
	MyArray divide(const MyArray& arr) const;

	// 显示数组内容
	void display() const;
};

#endif // MYARRAY_H
