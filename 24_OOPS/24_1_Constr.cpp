#include <iostream> // for input-output (cout, cin)
#include <string>   // for using string data type
using namespace std;

// Creating a class named Teacher
class Teacher
{
public:
  // Data members (variables of the class)
  string name;
  string dept;
  string subject;
  double salary;

  // Example of a non-parameterized constructor (currently commented)
  // It would automatically assign department when object is created
  // Teacher()
  // {
  //   dept = "Computer-Science";
  // }

  // Parameterized constructor
  // It initializes object values when the object is created
  Teacher(string subject, string dept, string name, double salary)
  {
    this->subject = subject; // assigning subject
    this->dept = dept;       // assigning department
    this->name = name;       // assigning name
    this->salary = salary;   // assigning salary
  }

  // copy_Constructor
  Teacher(Teacher &Orgobj)
  {
    cout << "I am custom copy constuctor" << endl;
    this->subject = Orgobj.subject; // assigning subject
    this->dept = Orgobj.dept;       // assigning department
    this->name = Orgobj.name;       // assigning name
    this->salary = Orgobj.salary;
  }

  // Function to change department
  void changeDept(string newDept)
  {
    dept = newDept;
  }

  // Function to update salary
  void setSalary(double s)
  {
    salary = s;
  }

  // Function to return salary
  double getSalary()
  {
    return salary;
  }

  // Function to display teacher information
  void getInfo()
  {
    cout << name << " : Name" << endl;
    cout << subject << " : Subject" << endl;
  }
};

int main()
{
  // Creating object t1 using non parameterized constructor
  // Teacher t1();

  // Creating object t1 using parameterized constructor
  Teacher t1("C++", "Computer-Science", "Deepak", 23000);

  // Creating object t1 using parameterized copy constructor
  Teacher t2(t1);

  // Updating salary using setter function
  t1.setSalary(25000);

  // Printing salary using getter function
  cout << t1.getSalary() << endl;

  // Calling function to display teacher details
  t1.getInfo();

  return 0; // program ends
}