#include <iostream>
using namespace std;

class Vehical
{

public:
  // Default Constructor
  // Vehical()
  // {
  //   cout << "Constructer Called......" << endl;
  // }

  // parameterized constructor
  string name;
  int model;

  Vehical(string n, int m)
  {
    name = n;
    model = m;
  }

  // copy constructor
  Vehical(const Vehical &obj)
  {
    name = obj.name;
    model = obj.model;
  }

  void display()
  {
    cout << "vehicle name :" << name << endl;
    cout << "vehicle model :" << model << endl;
  }

  // destructor
  // ~Vehical()
  // {
  //   cout << "Destructor Called....." << endl;
  // }
};
int main()
{
  // Vehical V1;
  Vehical V2("Lambo", 2006);
  Vehical V3 = V2;
  V2.display();
  V3.display();

  return 0;
}

// 2nd code ----------for protected private, public--------------------

// class Student
// {

// protected:
//   int money = 47600;

// private:
//   int age = 22;

// public:
//   void show()
//   {
//     cout << age << endl;
//   }
// };

// // this is for protected
// class child : public Student
// {
// public:
//   void amount()
//   {
//     cout << money << endl;
//   }
// };

// int main()
// {
//   Student S1;
//   child Ch1;

//   S1.show();
//   Ch1.amount();
//   return 0;
// }

// 1st code................... class and object only

// class Student
// {
// public:
//   string name = "Deepak chauhan";
//   int age = 22;
//   string city = "Greater-Noida";

//   void display()
//   {
//     cout << "Name : " << name << endl;
//     cout << "Age : " << age << endl;
//     cout << "City : " << city << endl;
//   }
// };

// int main()
// {
//   Student S1;

//   S1.display();

//   return 0;
// }