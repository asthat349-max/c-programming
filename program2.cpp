#include<iostream>
using namespace std;
int a=100;
int main()
{
 int a=100;
 cout << "local variable a=" << a << endl;
 cout << "global variable a=" << ::a << endl;
 return 0;   
}