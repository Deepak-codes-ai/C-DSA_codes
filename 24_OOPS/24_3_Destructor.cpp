#include <iostream>
#include <string>

using namespace std;

class Student
{
public:
  string name;
  double *cgpaPTR;

  Student(string name, double cgpa)
  {
    this->name = name;
    cgpaPTR = new double;
    *cgpaPTR = cgpa;
  }

  Student(Student &obj)
  {
    this->name = obj.name;
    cgpaPTR = new double;
    *cgpaPTR = *obj.cgpaPTR;
  }

  ~Student()
  {
    cout << "hi i am Delete everyThing" << endl;
    delete cgpaPTR;
  }
  void getInfo()
  {
    cout << "Name : " << name << endl;
    cout << "CGPA : " << *cgpaPTR << endl;
  }
};
int main()
{
  Student S1("Deep", 9.7);
  S1.getInfo();
  return 0;
}
