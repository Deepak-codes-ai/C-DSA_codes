#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// ============================================================
// 1. Reverse a String
// ============================================================
// string revString(string str)
// {
//   string RevStr = "";
//   for (int i = 0; i < str.length(); i++)
//   {
//     RevStr = str[i] + RevStr; // prepend character
//   }
//   return RevStr;
// }

// ============================================================
// 2. Check if a String is Palindrome
// ============================================================
// bool isPalindrome(string str)
// {
//   int left = 0, right = str.length() - 1;
//   while (left < right)
//   {
//     if (str[left] != str[right])
//     {
//       return false;
//     }
//     left++;
//     right--;
//   }
//   return true;
// }

// ============================================================
// 3. Count Vowels & Consonants
// ============================================================
// void countVowelsAndConsonants(string str)
// {
//   int vowels = 0, consonants = 0;
//   for (int i = 0; i < str.length(); i++)
//   {
//     char ch = tolower(str[i]);

//     if (ch >= 'a' && ch <= 'z') // ignore spaces/symbols
//     {
//       if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//         vowels++;
//       else
//         consonants++;
//     }
//   }
//   cout << "Vowels: " << vowels << endl;
//   cout << "Consonants: " << consonants << endl;
// }

// ============================================================
// 4. Remove Spaces from String
// ============================================================
// string removeSpace(string str)
// {
//   string result = "";
//   for (int i = 0; i < str.length(); i++)
//   {
//     if (str[i] != ' ')
//     {
//       result += str[i];
//     }
//   }
//   return result;
// }

// ============================================================
// 5. Convert String to Uppercase
// ============================================================
// string toUpperCase(string str)
// {
//   string result = "";
//   for (int i = 0; i < str.length(); i++)
//   {
//     result += toupper(str[i]);
//   }
//   return result;
// }

// ============================================================
// 6. Insertion Sort Algorithm
// ============================================================
// void InsertionSort(int arr[], int n)
// {
//   for (int i = 1; i < n; i++)
//   {
//     int curr = arr[i];
//     int prev = i - 1;

//     while (prev >= 0 && arr[prev] > curr)
//     {
//       arr[prev + 1] = arr[prev];
//       prev--;
//     }
//     arr[prev + 1] = curr;
//   }
// }

// ============================================================
// 7. Peak Element in Mountain Array (Binary Search)
// ============================================================
// int peakMountain(vector<int> &arr)
// {
//   int st = 0, end = arr.size() - 1;

//   while (st < end)
//   {
//     int mid = st + (end - st) / 2;

//     if (arr[mid] < arr[mid + 1])
//     {
//       st = mid + 1; // move right
//     }
//     else
//     {
//       end = mid; // move left
//     }
//   }
//   return st; // peak index
// }

// ============================================================
// 8. Single Element in Sorted Array (Binary Search)
//    All elements appear twice except one
// ============================================================

int SingleElemtn(vector<int> arr)
{
  int n = arr.size();
  int st = 0;
  int end = n - 1;

  // Edge case: only one element
  if (n == 1)
    return arr[0];

  while (st <= end)
  {
    int mid = st + (end - st) / 2;

    // Check if mid is the unique element
    if (mid > 0 && mid < n - 1 &&
        arr[mid - 1] != arr[mid] && arr[mid] != arr[mid + 1])
    {
      return arr[mid];
    }

    // Edge cases for first and last index
    if (mid == 0 && arr[0] != arr[1])
      return arr[mid];

    if (mid == n - 1 && arr[n - 1] != arr[n - 2])
      return arr[mid];

    // Binary search logic based on index parity
    if (mid % 2 == 0)
    {
      if (arr[mid] == arr[mid + 1])
      {
        st = mid + 2;
      }
      else
      {
        end = mid - 1;
      }
    }
    else
    {
      if (arr[mid] == arr[mid - 1])
      {
        st = mid + 1;
      }
      else
      {
        end = mid - 1;
      }
    }
  }
  return -1;
}

// ============================================================
// Main Function
// ============================================================
int main()
{
  vector<int> arr = {1, 1, 2, 2, 3, 3, 4, 5, 5, 6, 6};

  cout << "Single Element: " << SingleElemtn(arr);

  return 0;
}

