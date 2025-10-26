#include <iostream>
#include <iomanip>
using namespace std;

// 引用版本：交换两个int类型值
void swap(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {

    int a, b;
    cin >> a >> b;
    cout << "Before swap: x=" << a << ", y=" << b << endl;
    swap(a, b);
    cout << "After swap: x=" << a << ", y=" << b << endl;

    return 0;
}