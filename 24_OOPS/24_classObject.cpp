// #include <iostream>
// #include <string>
// using namespace std;

// // ============================================================
// //                     Teacher Class
// // ============================================================

// class Teacher
// {
// public:
//   // -------------------- Properties / Attributes --------------------

//   string name;
//   string dept;
//   string subject;

//   // -------------------- Constructors --------------------

//   // 1. Non-Parameterized / Default Constructor
//   Teacher()
//   {
//     dept = "IT Computer Science";
//   }

//   // 2. Parameterized Constructor
//   Teacher(string n, string d, double s, string sub)
//   {
//     this->name = n;
//     this->dept = d;
//     this->salary = s;
//     this->subject = sub;
//   }

//   // 3. Copy Constructor
//   Teacher(Teacher &orgObj) // pass by refrence
//   {
//     cout << "I am Copy Constructor" << endl;
//     this->name = orgObj.name;
//     this->dept = orgObj.dept;
//     this->salary = orgObj.salary;
//     this->subject = orgObj.subject;
//   }

//   // -------------------- Methods --------------------

//   // Setter for salary
//   void setSalary(double s)
//   {
//     salary = s;
//   }

//   // Getter for salary
//   double getSalary()
//   {
//     return salary;
//   }

//   // Change department
//   void changeDept(string newDept)
//   {
//     dept = newDept;
//   }

// private:
//   // -------------------- Private Data --------------------

//   // Data hiding / Encapsulation
//   double salary;
// };

// // ============================================================
// //                     Account Class
// // ============================================================

// class Account
// {
// private:
//   // Private data - cannot be accessed directly from main()
//   double balance;
//   string password;

// public:
//   // Public data - can be accessed directly
//   string accountID;
//   string username;

//   // Setter for balance
//   void setBalance(double amount)
//   {
//     if (amount >= 0)
//     {
//       balance = amount;
//     }
//   }

//   // Getter for balance
//   double getBalance()
//   {
//     return balance;
//   }
// };

// // ============================================================
// //                         Main Function
// // ============================================================

// int main()
// {
//   // ------------------------------------------------------------
//   // Teacher Class
//   // ------------------------------------------------------------

//   // Create object using Parameterized Constructor
//   Teacher t1(
//       "Deepak",
//       "Computer Science",
//       34000,
//       "C++");

//   // Create object using Copy Constructor
//   Teacher t2(t1);

//   // Display copied object's data
//   cout << "Teacher Name    : " << t2.name << endl;
//   cout << "Department      : " << t2.dept << endl;
//   cout << "Salary          : " << t2.getSalary() << endl;
//   cout << "Subject         : " << t2.subject << endl;

//   // ------------------------------------------------------------
//   // Account Class - Encapsulation
//   // ------------------------------------------------------------

//   Account Acc;

//   // Access balance using public setter
//   Acc.setBalance(4000);

//   // accountID is public, so it can be accessed directly
//   Acc.accountID = "22344";

//   // Display account information
//   cout << "\nAccount Details" << endl;
//   cout << "------------------------" << endl;
//   cout << "Balance         : " << Acc.getBalance() << endl;
//   cout << "Account ID      : " << Acc.accountID << endl;

//   return 0;
// }

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
  int id;

public:
  string name;
  int age;

  // parameterized contructor
  Student(string n, int a)
  {
    name = n;
    age = a;
  }

  void getInfo()
  {
    cout << "Name : " << name << endl;
    cout << "Age : " << age << endl;
  }

  void SetID(int studentid)
  {
    if (studentid >= 0)
      id = studentid;
  }

  int getId()
  {
    return id;
  }
};

class Rectangle
{
public:
  int l;
  int b;

  void getArea(int l, int b)
  {
    cout << "Area of Reactangle is :" << l * b << endl;
  }
  void getPerimeter(int l, int b)
  {
    int Per = 2 * (l + b);
    cout << "Perimeter of Reactangle is :" << Per << endl;
  }
};

class Calc
{
public:
  int a;
  int b;

  void sum()
  {
    cout << "Sum is :" << a + b << endl;
  }

  void sub()
  {
    cout << "Sum is :" << a - b << endl;
  }
  void mult()
  {
    cout << "Sum is :" << a * b << endl;
  }
  void divide()
  {
    cout << "Sum is :" << a / b << endl;
  }
};

class Account
{
private:
  int AccBal;

public:
  string AccountantName;

  void Display()
  {
    cout << "AccountantName : " << AccountantName << endl;
  }

  void setBalance(int bal)
  {
    if (bal >= 0)
    {
      AccBal = bal;
    }
  }

  int GetBal()
  {
    return AccBal;
  }
};
int main()
{
  // Student S1("Deepak", 22);
  // Student S1("Deepak", 22);
  // Student S1, S2;
  // S1.SetID(101);

  // cout << "Student Is is : " << S1.getId() << endl;

  // S1.name = "Deepak Chauhan";
  // S1.age = 21;

  // S2.name = "Rahul Chauhan";
  // S2.age = 24;

  // S1.getInfo();
  // S2.getInfo();

  // Rectangle R1;

  // R1.getArea(30, 20);
  // R1.getPerimeter(30, 20);

  // Calc C;
  // C.a = 30;
  // C.b = 30;
  // C.sum();
  // C.sub();
  // C.mult();
  // C.divide();

  Account Ac;
  Ac.AccountantName = "Deepak";
  Ac.setBalance(40000);
  cout << "Account Balance : " << Ac.GetBal() << endl;

  Ac.Display();
  return 0;
}
