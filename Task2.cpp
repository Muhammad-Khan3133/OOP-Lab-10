#include<iostream>
#include"Header2.h"
using namespace std;
int main()
{
	Student* students[3];
    students[0] = new BSStudent();
    students[1] = new MSStudent();
    students[2] = new PhDStudent();
    for (int i = 0; i < 3; i++)
    {
		cout << "Enter details for student " << i + 1 << ":" << endl;
		string name, program;
		cout << "Name: ";
		getline(cin, name);
		cout << "Program: ";
		getline(cin, program);
		students[i]->setDetails(name, program);
        cin.ignore();
		cout << "Student " << i + 1 << " Details:" << endl;
        students[i]->display();
           if ((i == 0 && program != "BS") ||
        (i == 1 && program != "MS") ||
        (i == 2 && program != "PhD"))
    {
        cout << "Program does not match student type!" << endl;
        return 1;
    }
    else
    {
        cout << "Fee: " << students[i]->calculateFee() << endl;
    }

    cout << "________________" << endl;
}
    for (int i = 0; i < 3; i++)
    {
        delete students[i];
    }

    return 0;
}
