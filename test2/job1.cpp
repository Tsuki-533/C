#include <iostream>
#include <iomanip>
#include <string>
#include <vector>  

using namespace std;

// 定义学生结构体，存储学生的信息
struct Student {
    string name;       // 姓名
    double chinese;    // 语文成绩
    double math;       // 数学成绩
    double english;    // 英语成绩
    double avg;        // 平均分
};

int main() {
    int n;
    cin >> n;  // 输入学生总人数

    // 创建vector容器，用于存储所有学生的信息
    vector<Student> students;

    // 第一步：循环输入学生信息，并存储到容器中
    for (int i = 0; i < n; i++) {
        Student s;  // 临时存储当前学生信息
        cin >> s.name >> s.chinese >> s.math >> s.english;
        // 计算平均分并存储
        s.avg = (s.chinese + s.math + s.english) / 3;
        // 将当前学生信息加入容器
        students.push_back(s);
    }

    // 第二步：输出所有学生信息
    for (int i = 0; i < students.size(); i++) {
        // 取出当前学生信息
        Student s = students[i];
        // 输出格式：姓名 + 成绩（保留2位小数）+ 平均分 + 等级
        cout << left << setw(10) << s.name
             << fixed << setprecision(2) << s.chinese << " "
             << fixed << setprecision(2) << s.math << " "
             << fixed << setprecision(2) << s.english << " "
             << fixed << setprecision(2) << s.avg;
        // 平均分>=90输出"Excellent"
        if (s.avg >= 90.0) {
            cout << " Excellent";
        }
        cout << endl;
    }

    return 0;
}