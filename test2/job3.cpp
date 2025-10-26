#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// 1. 内联函数：计算平方
inline double square(double x) {
    return x * x;
}

// 2. 带默认参数的幂函数
double power(double base, int exponent = 3) {
    double result = 1.0;
    for (int i = 0; i < exponent; ++i)
        result *= base;
    return result;
}

// 3. 函数重载：实现加减乘除
double calc(double a, double b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: divide by zero" << endl;
                return 0;
            }
            return a / b;
        default:
            cout << "Error: invalid operator" << endl;
            return 0;
    }
}

double calc(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: divide by zero" << endl;
                return 0;
            }
            return static_cast<double>(a) / b;
        default:
            cout << "Error: invalid operator" << endl;
            return 0;
    }
}

// 判断是否为整数
bool isInteger(double x) {
    return fabs(x - round(x)) < 1e-9;
}

int main() {
    double num1, num2;
    char op;

    cin >> num1 >> num2 >> op;

    double sq = square(num1);
    double pw = power(num1, 3);
    double result = calc(num1, num2, op);

    bool bothInt = isInteger(num1) && isInteger(num2);

    cout << fixed;

    // square 输出
    if (isInteger(num1) && isInteger(sq))
        cout << "square(" << (int)num1 << ") = " << (int)sq << endl;
    else
        cout << setprecision(2) << "square(" << num1 << ") = " << sq << endl;

    // power 输出
    if (isInteger(num1) && isInteger(pw))
        cout << "power(" << (int)num1 << ",3) = " << (int)pw << endl;
    else
        cout << setprecision(2) << "power(" << num1 << ",3) = " << pw << endl;

    // 除零错误时不输出结果式
    if (op == '/' && num2 == 0)
        return 0;

    // 计算式输出
    if (bothInt && isInteger(result))
        cout << (int)num1 << " " << op << " " << (int)num2 << " = " << (int)result << endl;
    else
        cout << setprecision(2) << num1 << " " << op << " " << num2 << " = " << result << endl;

    return 0;
}
