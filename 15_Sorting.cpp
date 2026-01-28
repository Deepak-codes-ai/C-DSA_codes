// Sorting is the process of arranging data in a perticular order

#include <iostream>
#include <climits>
#include <vector>
using namespace std;

// void Sort(int arr[], int size)
// {
//   for (int i = 0; i < size - 1; i++)
//   {
//     bool isSwap = false;
//     for (int j = 0; j < size - i - 1; j++)
//     {
//       if (arr[j] > arr[j + 1])
//       {
//         swap(arr[j], arr[j + 1]);
//         isSwap = true;
//       }
//     }
//     if (!isSwap)
//     {
//       return;
//     }
//   }
// }
// int main()
// {
//   int arr[] = {2, 0, 2, 1, 1, 0, 1, 2, 0, 0};
//   int size = 10;
//   Sort(arr, size);
//   for (int i = 0; i < size; i++)
//   {
//     cout << arr[i] << " ";
//   }
//   cout << endl;
// }

// BUBBLE SORTING METHOD-----------------------------
/*
void bubbleSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        swap(arr[j], arr[j + 1]);
      }
    }
  }
}
int PrintArr(int arr[], int n)
{
  cout << "Bubble Sort is : ";
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << ' ';
  }
  cout << endl;
}

int main()
{
  // int arr[] = {4, 1, 5, 3, 2}; // unsorted arry
  int arr[] = {1, 2, 3, 4, 5}; // sorted arry
  int n = 5;
  bubbleSort(arr, n);
  // cout << "The arr is : ";
  // for (int i = 0; i < n; i++)
  // {
  //   cout << arr[i] << " ";
  // }
  // cout << endl;

  PrintArr(arr, n);
  return 0;
}
*/
// SELECTION  SORTING METHOD-----------------------------

// void selectionSort(int arr[], int n)
// {
//   for (int i = 0; i < n - 1; i++)
//   {
//     int smallIndex = i;
//     for (int j = i + 1; j < n; j++)
//     {
//       // if (arr[j] > arr[smallIndex])//Descending order
//       if (arr[j] < arr[smallIndex]) // Ascending order
//       {
//         smallIndex = j;
//       }
//     }
//     swap(arr[i], arr[smallIndex]);
//   }
// }

// void PrintArr(int arr[], int n)
// {
//   cout << "Selection sort is :";
//   for (int i = 0; i < n; i++)
//   {
//     cout << arr[i] << ' ';
//   }
//   cout << endl;
// }

// int main()
// {
//   int arr[] = {1, 4, 5, 2, 3};
//   int n = 5;
//   selectionSort(arr, n);
//   PrintArr(arr, n);
//   return 0;
// }

// INSERTION  SORTING METHOD-----------------------------

/*
void insertionSort(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    int curr = arr[i];
    int prev = i - 1;

    while (prev >= 0 && arr[prev] > curr)//Ascending order
    // while (prev >= 0 && arr[prev] > curr)//Descending order
    {
      arr[prev + 1] = arr[prev];
      prev--;
    }
    arr[prev + 1] = curr; // placing the curr value in its correct pos
  }
}

void PrintArr(int arr[], int n)
{
  cout << "Insertion short is : ";
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main()
{
  int arr[] = {1, 4, 5, 2, 3};
  int n = 5;
  insertionSort(arr, n);
  PrintArr(arr, n);
  return 0;
}

*/
// MERGE SORTING METHOD-----------------------------
// void merge(vector<int> &arr, int st, int mid, int end)
// {
//   vector<int> temp;
//   int i = st, j = mid + 1;
//   while (i <= mid && j <= end)
//   {
//     if (arr[i] < arr[j])
//     {
//       temp.push_back(arr[i]);
//       i++;
//     }
//     else
//     {
//       temp.push_back(arr[j]);
//       j++;
//     }
//   }
//   while (i <= mid)
//   {
//     temp.push_back(arr[i]);
//     i++;
//   }
//   while (j <= end)
//   {
//     temp.push_back(arr[j]);
//     j++;
//   }

//   for (int idx = 0; idx < temp.size(); idx++)
//   {
//     arr[idx + st] = temp[idx];
//   }
// }
// void mergeSort(vector<int> &arr, int st, int end)
// {
//   if (st < end)
//   {

//     int mid = st + (end - st) / 2;

//     mergeSort(arr, st, mid);
//     mergeSort(arr, mid + 1, end);

//     merge(arr, st, mid, end);
//   }
// }
// int main()
// {
//   vector<int> arr = {23, 12, 32, 31, 8, 4, 3};

//   mergeSort(arr, 0, arr.size() - 1);
//   for (int value : arr)
//   {
//     cout << value << ' ';
//   }
//   cout << endl;
//   return 0;
// }

// MERGE SORTING METHOD-----------------------------

// void merge(vector<int> &A, int m, vector<int> &B, int n)
// {
//   int idx = m + n - 1, i = m - 1, j = n - 1;
//   while (i >= 0 && j >= 0)
//   {

//     if (A[i] >= B[j])
//     {
//       A[idx--] = A[i--];
//     }
//     else
//     {
//       A[idx--] = B[j--];
//     }
//   }
//   while (j >= 0)
//   {
//     A[idx--] = B[j--];
//   }
// }

// int main()
// {
//   vector<int> A = {1, 2, 3, 0, 0, 0};
//   int m = 3;

//   vector<int> B = {2, 5, 6};
//   int n = 3;

//   merge(A, m, B, n);
//   for (int value : A)
//   {
//     cout << value << " ";
//   }
//   return 0;
// }

//  QUIK SORT------------------------------------------

// int partition(vector<int> &arr, int st, int end)
// {
//   int idx = st - 1;
//   int pivot = arr[end];
//   for (int j = st; j < end; j++)
//   {
//     if (arr[j] < pivot)
//     {
//       idx++;
//       swap(arr[j], arr[idx]);
//     }
//   }
//   idx++;
//   swap(arr[idx], arr[end]);
//   return idx;
// }

// void quickSort(vector<int> &arr, int st, int end)
// {
//   if (st < end)
//   {
//     int pivIdx = partition(arr, st, end);
//     quickSort(arr, st, pivIdx - 1);
//     quickSort(arr, pivIdx + 1, end);
//   }
// }

// int main()
// {
//   vector<int> arr = {12, 43, 52, 13, 9, 7};
//   quickSort(arr, 0, arr.size() - 1);

//   for (int val : arr)
//   {
//     cout << val << " ";
//   }
//   cout << endl;
//   return 0;
// }

// int merge(vector<int> &arr, int st, int mid, int end)
// {
//   int i = st, j = mid + 1;
//   int invCount = 0;
//   vector<int> ans;

//   while (i <= mid && j <= end)
//   {
//     if (arr[i] <= arr[j])
//     {
//       ans.push_back(arr[i]);
//       i++;
//     }
//     else
//     {
//       ans.push_back(arr[j]);
//       j++;
//       invCount += (mid - i + 1);
//     }
//   }
//   while (i <= mid)
//   {
//     ans.push_back(arr[i]);
//     i++;
//   }
//   while (j <= end)
//   {
//     ans.push_back(arr[j]);
//     j++;
//   }
//   for (int idx = 0; idx < ans.size(); idx++)
//   {
//     arr[idx + st] = ans[idx];
//   }
//   return invCount;
// }

// int mergeShort(vector<int> &arr, int st, int end)
// {
//   if (st < end)
//   {
//     int mid = st + (end - st) / 2;

//     int leftSide = mergeShort(arr, st, mid);
//     int rightSide = mergeShort(arr, mid + 1, end);

//     int invCount = merge(arr, st, mid, end);
//     return invCount + rightSide + leftSide;
//   }
//   return 0;
// }

// int main()
// {
//   vector<int> arr = {6, 3, 5, 2, 7};

//   int ans = mergeShort(arr, 0, arr.size() - 1);

//   cout << ans << endl;
//   return 0;
// }

void BubbleSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
        swap(arr[j], arr[j + 1]);
    }
  }
}

void selectionSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    int smallestIdx = i;
    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[smallestIdx])
      {
        smallestIdx = j;
      }
    }
    swap(arr[i], arr[smallestIdx]);
  }
}

void insertionSort(int arr[], int n)
{
  for (int i = 1; i < n; i++)
  {
    int curr = arr[i];
    int prev = i - 1;

    while (prev >= 0 && arr[prev] > curr)
    {
      arr[prev + 1] = arr[prev];
      prev--;
    }
    arr[prev + 1] = curr;
  }
}

void sortColor(vector<int> &nums)
{
  int n = nums.size();
  int count0 = 0, count1 = 0, count2 = 0;

  for (int i = 0; i < n; i++)
  {
    if (nums[i] == 0)
      count0++;
    else if (nums[i] == 1)
      count1++;
    else
      count2++;
  }
  int idx = 0;
  for (int i = 0; i < count0; i++)
  {
    nums[idx++] = 0;
  }
  for (int i = 0; i < count1; i++)
  {
    nums[idx++] = 1;
  }
  for (int i = 0; i < count2; i++)
  {
    nums[idx++] = 2;
  }
}

int main()
{
  vector<int> arr = {2, 0, 2, 1, 1, 0};

  sortColor(arr);

  for (int i = 0; i < arr.size(); i++)
  {
    cout << arr[i] << " ";
  }

  return 0;
}