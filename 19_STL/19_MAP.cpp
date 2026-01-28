#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <string>
#include <map>
#include <unordered_map>
using namespace std;

int main()
{
  // unordered_map<string, int> m;
  multimap<string, int> m;
  // map<string, int> m;

  // m["tv"] = 100;
  // m["laptop"] = 10;
  // m["freez"] = 300;

  m.insert({"camera", 230});
  m.emplace("television", 340 );

  for (auto p : m)
  {
    cout << p.first << " " << p.second << endl;
  }
  // cout << "Count : " << m["laptop"] << endl;

  // if (m.find("camera") != m.end())
  // {
  //   cout << "found\n";
  // }
  // else
  // {
  //   cout << "noit found";
  // }
  return 0;
}
