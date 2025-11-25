#include "MyArray.h"
#include <iostream>
#include <stdexcept>

// 默认构造函数
MyArray::MyArray() : p(nullptr), N(0) {
	// 创建空数组
}

// 带长度参数的构造函数
MyArray::MyArray(int size) : N(size) {
	if (size <= 0) {
		throw std::invalid_argument("Array size must be positive");
	}
	p = new int[size];
	// 初始化数组元素为0
	for (int i = 0; i < size; i++) {
		p[i] = 0;
	}
}

// 拷贝构造函数
MyArray::MyArray(const MyArray& arr) : N(arr.N) {
	p = new int[N];
	for (int i = 0; i < N; i++) {
		p[i] = arr.p[i];
	}
}

// 析构函数
MyArray::~MyArray() {
	delete[] p;
}

// 设置数组元素
void MyArray::setElement(int index, int value) {
	if (index < 0 || index >= N) {
		throw std::out_of_range("Index out of range");
	}
	p[index] = value;
}

// 获取数组元素
int MyArray::getElement(int index) const {
	if (index < 0 || index >= N) {
		throw std::out_of_range("Index out of range");
	}
	return p[index];
}

// 获取数组长度
int MyArray::getSize() const {
	return N;
}

// 数组合并
MyArray MyArray::merge(const MyArray& arr) const {
	int newSize = N + arr.N;
	MyArray result(newSize);

	// 复制当前数组
	for (int i = 0; i < N; i++) {
		result.setElement(i, p[i]);
	}

	// 复制传入的数组
	for (int i = 0; i < arr.N; i++) {
		result.setElement(N + i, arr.p[i]);
	}

	return result;
}

// 加法运算
MyArray MyArray::add(const MyArray& arr) const {
	// 检查数组长度是否一致
	if (N != arr.N) {
		throw std::length_error("Arrays must have the same size for addition");
	}

	MyArray result(N);
	for (int i = 0; i < N; i++) {
		result.setElement(i, p[i] + arr.p[i]);
	}

	return result;
}

// 减法运算
MyArray MyArray::substract(const MyArray& arr) const {
	if (N != arr.N) {
		throw std::length_error("Arrays must have the same size for subtraction");
	}

	MyArray result(N);
	for (int i = 0; i < N; i++) {
		result.setElement(i, p[i] - arr.p[i]);
	}

	return result;
}

// 乘法运算
MyArray MyArray::multiply(const MyArray& arr) const {
	if (N != arr.N) {
		throw std::length_error("Arrays must have the same size for multiplication");
	}

	MyArray result(N);
	for (int i = 0; i < N; i++) {
		result.setElement(i, p[i] * arr.p[i]);
	}

	return result;
}

// 除法运算
MyArray MyArray::divide(const MyArray& arr) const {
	if (N != arr.N) {
		throw std::length_error("Arrays must have the same size for division");
	}

	MyArray result(N);
	for (int i = 0; i < N; i++) {
		if (arr.p[i] == 0) {
			throw std::domain_error("Division by zero");
		}
		result.setElement(i, p[i] / arr.p[i]);
	}

	return result;
}

// 显示数组内容
void MyArray::display() const {
	for (int i = 0; i < N; i++) {
		cout << p[i] << " ";
	}
	cout << endl;
}