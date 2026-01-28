#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
using namespace std;
bool comparitor(pair<int, int> p1, pair<int, int> p2)
{
  if (p1.second < p2.second)
    return true;
  if (p1.second > p2.second)
    return false;

  if (p1.first < p2.first)
    return true;
  else
    return false;
}

int main()
{
  vector<pair<int, int>> vec = {{9, 2}, {3, 1}, {4, 0}, {3, 2}};
  // vector<int> vec = {3, 2, 4, 1, 0};
  sort(vec.begin(), vec.end(), comparitor);
  for (auto val : vec)
  {
    cout << val.first << " " << val.second << endl;
  }
  return 0;
}