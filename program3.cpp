#include<iostream>
using namespace std;
class area
{
    public:
    void calculate(float r)
    {
        cout << "Area of circle is: " << 3.14 * r * r << endl;
    }
    void calculate(float l, float b)
    {
        cout << "Area of rectangle is: " << l * b << endl;
    }
    void calculate(float b,float h,int x)
    {
        cout << "Area of triangle is: " << 0.5 * b * h << endl;
    }
};
int main()
{
    area a;
    a.calculate(5.0);
    a.calculate(4.0, 6.0);
    a.calculate(3.0, 4.0, 1);
    return 0;
}