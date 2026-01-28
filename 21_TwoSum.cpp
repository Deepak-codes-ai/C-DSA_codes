#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>

using namespace std;

vector<int> TwoSum(vector<int> &arr, int target)
{
  unordered_map<int, int> m;

  for (int i = 0; i < arr.size(); i++)
  {
    int first = arr[i];
    int sec = target - first;

    if (m.find(sec) != m.end())
    {
      return {m[sec], i};
    }
    m[first] = i;
  }
  return {};
}

int main()
{
  vector<int> arr = {2, 7, 11, 15};
  int target = 9;
  vector<int> result = TwoSum(arr, target);
  for (int i = 0; i < result.size(); i++)
  {
    cout << result[i];
  }
  return 0;
}