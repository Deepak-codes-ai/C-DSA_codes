// Hiding all unneccesary details and showing only the important parts

// using abstract class and it used for providing a base class

#include <iostream>
#include <string>
using namespace std;

class Shape
{
  virtual void draw() = 0;
};

class circle : public Shape
{
public:
  void draw()
  {
    cout << "Drawing a circle\n";
  }
};

int main()
{
  circle c1;
  c1.draw();
  return 0;
}