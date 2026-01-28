#include <iostream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;

int main()
{
  stack<int> s;
  // for reverse -------------------------------------
  // priority_queue<int, vector<int>, greater<int>> q;
  s.push(2);
  s.push(3);
  s.push(1);

  while (!s.empty())
  {
    cout << s.top() << " ";
    s.pop();
  }
  cout << endl;
  return 0;
}
