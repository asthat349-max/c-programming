#include<iostream>
using namespace std;
class A
{
 public:
    void show()
    {
        cout<<" this is class A"<<endl;
    }
};
class B
{
  public:
      void display()
      {
          cout<<"this is class B"<<endl;
      }
};
class C:public A,public B
{
    public:
        void print()
        {
            cout<<"this is class C"<<endl;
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