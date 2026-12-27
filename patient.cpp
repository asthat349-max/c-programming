#include<iostream>
using namespace std;

class Patient 
{
  int patient_id;
  char patient_name[30];
  int age;
  char disease[30];

  public:
    void getdata();
    void displaydata();
};    

void Patient::getdata()
{
        cout << "Enter patient ID: ";
        cin >> patient_id;
        cout << "Enter patient name: ";
         cin >>patient_name;
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter disease: ";
        cin >> disease;
    }
void Patient::displaydata()
{
        cout << "\nPatient Details" << endl;
        cout << "Patient ID: " << patient_id << endl;
        cout << "Patient Name: " << patient_name << endl;
        cout << "Age: " << age << endl;
        cout << "Disease: " << disease << endl;
    }
    int main()
    {
        Patient p;
        p.getdata();
        p.displaydata();
        return 0;
    }