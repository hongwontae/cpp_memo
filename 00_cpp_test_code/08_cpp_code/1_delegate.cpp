#include <iostream>

using namespace std;

class Student {
public:
    int age;
    int score;

    Student() : Student(20, 100) {
        cout << "위임 생성자 본문" << endl;
    }

    Student(int a, int s) : age(a), score(s) {
        cout << "대상 생성자 본문" << endl;
    }
};

int main() {
    Student stu;
}