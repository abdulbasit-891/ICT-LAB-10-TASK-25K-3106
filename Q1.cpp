#include <iostream>
using namespace std;
class Student {
public:
    string name;
    int rollNumber;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }
};
int main() {
    Student s1, s2;
    s1.name = "Ali";
    s1.rollNumber = 101;
    s2.name = "Ayesha";
    s2.rollNumber = 102;
    cout << "Student 1 Details:" << endl;
    s1.display();
    cout << endl;
    cout << "Student 2 Details:" << endl;
    s2.display();
    return 0;
}

