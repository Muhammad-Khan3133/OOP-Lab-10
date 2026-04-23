#include <iostream>
#include "Header3.h"
using namespace std;
int main()
{
    Person* people[2];

    people[0] = new Student();
    people[1] = new Lecturer();

    for (int i = 0; i < 2; i++)
    {
        people[i]->getData();
        cout << "___________________" << endl;
    }

    cout << "Displaying Records:" << endl;

    for (int i = 0; i < 2; i++)
    {
        people[i]->showData();
        cout << "___________________" << endl;
    }

    for (int i = 0; i < 2; i++)
    {
        delete people[i];
    }

    return 0;
}