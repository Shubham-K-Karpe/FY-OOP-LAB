#include <iostream>
#include <string>
using namespace std;

template <typename T>
class student
{
public:
    T name;
    T rollno;
    T marks;

    void display1()
    {
        cout << "Name: "<<name<<endl;
    }

    void display2()
    {
        cout << "Roll No: "<<rollno<<endl;
    }

    void display3()
    {
        cout << "Marks: "<<marks<<endl;
    }
};

int main()
{
    student<string> s1;
    student<int> s2;
    student<float> s3;

    s1.name = "Rahul";
    s2.rollno = 101;
    s3.marks = 85.5;
    s1.display1();
    s2.display2();
    s3.display3();
    return 0;
}
