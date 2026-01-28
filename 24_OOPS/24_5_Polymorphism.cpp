#include <iostream>
using namespace std;

// class Students
// {
// public:
//   string name;

//   Students()
//   {
//     cout << "Non parameterized constructor.." << endl;
//   }

//   Students(string name)
//   {
//     this->name = name;
//     cout << "Parameterized constructor.." << endl;
//   }
// };

// class Print
// {
// public:
//   void show(int x)
//   {
//     cout << "int : " << x << endl;
//   }

//   void show(char ch)
//   {
//     cout << "char : " << ch << endl;
//   }
// };

// int main()
// {
//   Students s1("Deepak");

//   Print p1;
//   p1.show('%');

//   return 0;
// }

// Run time polymorphism fucntion overwriding

class Parent
{
public:
  void getInfo()
  {
    cout << "Parent class\n";
  }
};

class child : public Parent
{
public:
  void getInfo()
  {
    cout << "Child class\n";
  }
};

int main()
{
  child c1;
  c1.getInfo();
  return 0;
}