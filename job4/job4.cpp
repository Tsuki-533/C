#include "MyArray.h"
#include <iostream>

int main() {
	try {
		// 测试默认构造函数和带长度参数的构造函数
		MyArray arr1(5);
		MyArray arr2(5);

		// 初始化数组
		for (int i = 0; i < 5; i++) {
			arr1.setElement(i, i + 1);
			arr2.setElement(i, i + 6);
		}

		cout << "arr1: ";
		arr1.display();
		cout << "arr2: ";
		arr2.display();

		// 测试拷贝构造函数
		MyArray arr3 = arr1;
		cout << "arr3 (copy of arr1): ";
		arr3.display();

		// 测试合并操作
		MyArray merged = arr1.merge(arr2);
		cout << "Merged array (arr1 + arr2): ";
		merged.display();

		// 测试加法
		MyArray added = arr1.add(arr2);
		cout << "Added array (arr1 + arr2): ";
		added.display();

		// 测试减法
		MyArray subtracted = arr1.substract(arr2);
		cout << "Subtracted array (arr1 - arr2): ";
		subtracted.display();

		// 测试乘法
		MyArray multiplied = arr1.multiply(arr2);
		cout << "Multiplied array (arr1 * arr2): ";
		multiplied.display();

		// 测试除法
		MyArray divided = arr1.divide(arr2);
		cout << "Divided array (arr1 / arr2): ";
		divided.display();

	}
	catch (const std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	return 0;
}
