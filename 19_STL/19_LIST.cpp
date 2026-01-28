#include <iostream>
#include <list>
using namespace std;

int main()
{
  list<int> l;
  l.push_back(1);
  l.push_back(2);
  l.push_back(3);

  l.push_front(5);
  l.push_front(6);

  l.pop_back();
  l.pop_front();

  // l<int>::iterator it;
  // l<int>::reverse_iterator it;
  // for (it = l.rbegin(); it != l.rend(); it++)

  // and we olso use auto keyword for looping--------------
  // for (auto it = l.rbegin(); it != l.rend(); it++)
  // {
  //   cout << *(it) << " ";
  // }
  // cout << endl;
  for (int val : l)
  {
    cout << val << " ";
  }
  return 0;
}