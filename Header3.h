#include<iostream>
#include<string>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person();
    virtual ~Person() {}          
    virtual void getData() = 0;   
    virtual void showData() = 0;  
};

class Student : public Person
{
private:
    int rollNo;
    double gpa;

public:
    void getData();
    void showData();
};

class Lecturer : public Person
{
private:
    int employeeID;
    string department;

public:
    void getData();
    void showData();
};
Person::Person() 
{

}

void Student::getData()
{
    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter GPA: ";
    cin >> gpa;
    cin.ignore();
}

void Student::showData()
{
    cout << "Student Details:" << endl;
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "GPA: " << gpa << endl;
}

void Lecturer::getData()
{
    cout << "Enter Lecturer Name: ";
    getline(cin, name);

    cout << "Enter Employee ID: ";
    cin >> employeeID;
    cin.ignore();

    cout << "Enter Department: ";
    getline(cin, department);
}

void Lecturer::showData()
{
    cout << "Lecturer Details:" << endl;
    cout << "Name: " << name << endl;
    cout << "Employee ID: " << employeeID << endl;
    cout << "Department: " << department << endl;
}