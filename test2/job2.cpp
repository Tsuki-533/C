#include <iostream>
#include <cstring>
using namespace std;

// 统计元音字母个数函数
int countVowels(const char* p) {
    int count = 0;
    // 遍历字符串，直到遇到结束符'\0'
    while (*p != '\0') {
        // 判断当前字符是否为元音字母
        switch (*p) {
            case 'a': case 'A':
            case 'e': case 'E':
            case 'i': case 'I':
            case 'o': case 'O':
            case 'u': case 'U':
                count++;
                break;
            default:
                break;
        }
        p++; // 指针移动到下一个字符
    }
    return count;
}

int main() {
    char str[100];
    cin.getline(str, 100); // 读取一行字符串，包含空格

    int vowelCount = countVowels(str);
    cout << "Number of vowels:" << vowelCount << endl;

    return 0;
}