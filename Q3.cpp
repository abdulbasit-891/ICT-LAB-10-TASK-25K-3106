#include <iostream>
using namespace std;
class Patient 
{
private:
    int age;
    string disease;

public:
    void setAge(int a) 
	{
        age = a;
    }
    int getAge() {
        return age;
    }
    void setDisease(string d) 
	{
        disease = d;
    }
    string getDisease() 
	{
        return disease;
    }
};
int main() 
{
    Patient p;
    p.setAge(45);
    p.setDisease("Hypertension");
    cout << "Patient Age: " << p.getAge() << endl;
    cout << "Patient Disease: " << p.getDisease() << endl;

    return 0;
}

