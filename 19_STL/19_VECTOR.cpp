#include <iostream>
#include <vector>
using namespace std;

int main()
{
  vector<int> vec = {1, 2, 3, 4, 5};

  // vector<int>::iterator it;
  // vector<int>::reverse_iterator it;
  // for (it = vec.rbegin(); it != vec.rend(); it++)

  // and we olso use auto keyword for looping--------------
  for (auto it = vec.rbegin(); it != vec.rend(); it++)
  {
    cout << *(it) << " ";
  }
  cout << endl;
  return 0;
}