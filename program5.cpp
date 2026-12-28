#include<iostream>
using namespace std;
class A
{
 public:
 void display()
 {
    cout <<"this is base class"<<endl;
 }   
};
class B:public A
{
public:
 void show()
 {
    cout <<"this is derived class"<<endl;
 }   
};
int main()
{
    B obj;
    obj.display();
    obj.show();
    return 0;
}