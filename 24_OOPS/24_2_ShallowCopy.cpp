// A shallow copy of an object copies all of the numbers values from one object to another object

#include <iostream>
#include <string>

using namespace std;

class student
{
public:
  string name;
  int RollNum;
  double *cgpaPtr;

  // Constructor
  student(string name, int RollNum, double cgpa)
  {
    this->name = name;
    this->RollNum = RollNum;
    // this->cgpa = cgpa;
    cgpaPtr = new double;
    *cgpaPtr = cgpa;
  }

  student(student &obj)
  {
    this->name = obj.name;
    this->cgpaPtr = obj.cgpaPtr;
  }

  void getInfo()
  {
    cout << "Name : " << name << endl;
    cout << "Roll Num : " << RollNum << endl;
    cout << "CGPA : " << *cgpaPtr << endl;
  }
};

int main()
{
  student S1("Deepak", 34, 8.3);
  student S2(S1);

  S1.getInfo();
  *(S2.cgpaPtr) = 9.1;
  S1.getInfo();
  return 0;
}