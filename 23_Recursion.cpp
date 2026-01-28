#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Recursive function to print numbers from n to 1
void PrintNums(int n)
{
  if (n == 1)
  {
    cout << "1\n";
    return;
  }
  cout << n << " ";
  PrintNums(n - 1);
}

// factrial of a number using recursion
int PrintFactorial(int n)
{
  if (n == 0)
  {
    return 1;
  }
  return n * PrintFactorial(n - 1);
}

// SUm of n numbers using recursion
int PrintSum(int n)
{
  if (n == 0)
    return 0;

  return n + PrintSum(n - 1);
}

// Palindrome  using recursion
bool Palindrom(string str, int st, int end)
{
  if (st >= end)
  {
    return true;
  }
  if (str[st] != str[end])
    return false;
  return Palindrom(str, st + 1, end - 1);
}

// Chek array is shorted or not
bool isSorted(vector<int> arr, int n)
{
  if (n == 0 || n == 1)
  {
    return true;
  }
  return arr[n - 1] >= arr[n - 2] && isSorted(arr, n - 1);
}

// Print subSet of Arr
void printSubset(vector<int> &arr, vector<int> &ans, int i)
{
  if (i == arr.size())
  {
    for (int val : ans)
    {
      cout << val << " ";
    }
    cout << endl;
    return;
  }
  // including--
  ans.push_back(arr[i]);
  printSubset(arr, ans, i + 1);

  // excluding--
  ans.pop_back();
  printSubset(arr, ans, i + 1);
}

// Subset with removing duplicate value----
void getAllSubset(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubset)
{
  if (i == arr.size())
  {
    allSubset.push_back(ans);
    return;
  }

  // include
  ans.push_back(arr[i]);
  getAllSubset(arr, ans, i + 1, allSubset);

  // exclude--
  ans.pop_back();

  int idx = i + 1;
  while (idx < arr.size() && arr[idx] == arr[i])
    idx++;

  getAllSubset(arr, ans, idx, allSubset);
}

vector<vector<int>> subsetsWithDuplicates(vector<int> &arr)
{
  sort(arr.begin(), arr.end());

  vector<vector<int>> allSubset;
  vector<int> ans;

  getAllSubset(arr, ans, 0, allSubset);
  return allSubset;
}

int main()
{
  // int n;
  // cout << "Enter a number: ";
  // cin >> n;
  // PrintNums(n);
  // cout << "Factorial of " << n << " is: " << PrintFactorial(n) << endl;
  // cout << "Sum of " << n << " numbers is: " << PrintSum(n) << endl;
  //-aplindrom----------------------------
  // string str = "madam";
  // if (Palindrom(str, 0, str.length() - 1))
  // {
  //   cout << str << " is a palindrome" << endl;
  // }
  // else
  // {
  //   cout << str << " is not a palindrome" << endl;
  // }

  vector<int> arr = {1, 2, 2};
  // cout << isSorted(arr, arr.size()) << endl;
  vector<vector<int>> ans = subsetsWithDuplicates(arr);
  cout << "Subset is : ";
  for (auto subset : ans)
  {
    for (int val : subset)
    {
      cout << val << " ";
    }
    cout << endl;
  }

  return 0;
}