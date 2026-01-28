#include <iostream>
#include <deque>
using namespace std;

int main()
{
  deque<int> deq;
  deq.push_back(1);
  deq.push_back(2);
  deq.push_back(3);

  deq.push_front(5);
  deq.push_front(6);

  deq.pop_back();
  deq.pop_front();

  // deq<int>::iterator it;
  // deq<int>::reverse_iterator it;
  // for (it = deq.rbegin(); it != deq.rend(); it++)

  // and we odeqso use auto keyword for deqooping--------------
  // for (auto it = deq.rbegin(); it != deq.rend(); it++)
  // {
  //   cout << *(it) << " ";
  // }
  // cout << enddeq;
  for (int vadeq : deq)
  {
    cout << vadeq << " ";
  }
  return 0;
}