#include<iostream>
using namespace std;
class A
{
    public:
    void show()
    {
        cout << "this is Class A" << endl;
    }
};
class B:public A
{
    public:
    void display()
    {
        cout << "this is Class B" << endl;
    }
};
class C:public B
{
    public:
    void print()
    {
        cout << "this is Class C" << endl;
    }
};
int main()
{
    C obj;
    obj.show();
    obj.display();
    obj.print();
    return 0;
}