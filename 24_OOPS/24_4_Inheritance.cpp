#include <iostream>
using namespace std;

// class Person
// {
// public:
//   string name;

//   void showName()
//   {
//     cout << "Name :" << name << endl;
//   }
// };

// class Student : public Person
// {
// public:
//   int rollNo;

//   void DisplayRoll()
//   {
//     cout << "Roll Num : " << rollNo << endl;
//   }
// };

// Constructor with inheritance-----------------

class Person1
{
public:
  string name;
  int rollNum;

  Person1(string name, int rollNum)
  {
    this->name = name;
    this->rollNum = rollNum;
  }
};

class Student : public Person1
{
public:
  int age;
  Student(string name, int rollNum, int age) : Person1(name, rollNum)
  {
    this->age = age;
  }

  void getInfo1()
  {

    cout << "Name    : " << name << endl;
    cout << "Roll No : " << rollNum << endl;
    cout << "Age     : " << age << endl;
  }
};

int main()
{
  Student s1("Deepak", 222, 22);

  s1.getInfo1();

  return 0;
  // Student s1;
  // s1.name = "Deepak chauhan";
  // s1.rollNo = 40;

  // s1.showName();
  // s1.DisplayRoll();
  // return 0;
}
