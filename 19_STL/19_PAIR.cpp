#include <iostream>
#include <vector>
#include <utility> // for pair
using namespace std;

int main()
{
  pair<int, char> p = {1, 'a'};

  vector<pair<int, char>> vec = {{1, 'a'}, {2, 'b'}};

  cout << p.first << endl;
  cout << p.second << endl;

  // Printing vector of pairs
  for (auto it : vec)
  {
    cout << it.first << " " << it.second << endl;
  }

  return 0;
}
