#include<iostream>
using namespace std;
int sum(int a,int b=10)
{
    return a+b;
}
int main()
{
 int x,y;
 cout << "Enter two numbers: ";
 cin >> x >> y;
 cout << "Sum of two numbers is: " << sum(x,y) << endl;
 cout << "sum using default argument = "<<sum(x) << endl;
 return 0;
}