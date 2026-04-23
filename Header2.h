#include<iostream>
#include<string>
using namespace std;
class Student
{
protected:
    string name;
    string program;

public:
    Student();
    void setDetails(string, string);
    virtual double calculateFee() = 0;
    void display();
};
class BSStudent : public Student
{
public:

    double calculateFee();
};
class MSStudent : public Student
{
public:
    
    double calculateFee();
};
class PhDStudent : public Student
{
public:
    
    double calculateFee();
};
Student::Student() {}
void Student::setDetails(string n, string p)
{
    name = n;
    program = p;
}
void Student::display()
{
    cout << "Name: " << name << endl;
    cout << "Program: " << program << endl;
}
double BSStudent::calculateFee()
{
    return 50000 + 5000;
}
double MSStudent::calculateFee()
{
    return 70000 + 7000;
}
double PhDStudent::calculateFee()
{
    return 90000 + 9000;
}
