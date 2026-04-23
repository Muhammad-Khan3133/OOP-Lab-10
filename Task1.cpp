#include<iostream>
#include"Header1.h"
using namespace std;

int main()
{
    Operation* op[3];

    cout << "Enter two numbers: ";
    double a, b;
    cin >> a >> b;

    op[0] = new Addition();
    op[1] = new Subtraction();
    op[2] = new Multiplication();

  for (int i = 0; i < 3; i++)
    {
      
        cout << "Result: " << op[i]->perform(a, b) << endl;
    }
    for (int i = 0; i < 3; i++)
    {
        delete op[i];
    }
	return 0;
}
