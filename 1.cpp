#include <iostream>
#include <climits>
#include <vector>
using namespace std;

/* =========================================================
   1. PRIME NUMBERS IN RANGE
   ========================================================= */

bool isPrimeNum(int val)
{
  if (val <= 1)
    return false;

  for (int i = 2; i * i <= val; i++) // fixed condition
  {
    if (val % i == 0)
      return false;
  }
  return true;
}

/* =========================================================
   2. SMALLEST & LARGEST ELEMENT IN ARRAY
   ========================================================= */

void minMax()
{
  int arr[] = {1, 21, 33, 24, 51, 60};
  int size = 6;

  int small = INT_MAX, large = INT_MIN;
  int smallIdx = -1, largeIdx = -1;

  for (int i = 0; i < size; i++)
  {
    if (arr[i] < small)
    {
      small = arr[i];
      smallIdx = i;
    }
    if (arr[i] > large)
    {
      large = arr[i];
      largeIdx = i;
    }
  }

  cout << "Smallest: " << small << " Index: " << smallIdx << endl;
  cout << "Largest: " << large << " Index: " << largeIdx << endl;
}

/* =========================================================
   3. LINEAR SEARCH
   ========================================================= */

int linearSearch(int val[], int size, int target)
{
  for (int i = 0; i < size; i++)
  {
    if (val[i] == target)
      return i;
  }
  return -1;
}

/* =========================================================
   4. REVERSE ARRAY
   ========================================================= */

void reverseArray(int arr[], int size)
{
  int st = 0, end = size - 1;
  while (st <= end)
  {
    swap(arr[st], arr[end]);
    st++, end--;
  }
}

/* =========================================================
   5. SUM & PRODUCT OF ARRAY
   ========================================================= */

void sumProduct()
{
  int arr[] = {12, 34, 54, 32, 11, 67};
  int size = 6;

  int sum = 0;
  int product = 1;

  for (int i = 0; i < size; i++) // fixed
    sum += arr[i];

  for (int i = 0; i < size; i++) // fixed
    product *= arr[i];

  cout << "Sum: " << sum << endl;
  cout << "Product: " << product << endl;
}

/* =========================================================
   6. UNIQUE ELEMENTS
   ========================================================= */

void uniqueElements()
{
  int arr[] = {12, 32, 54, 32, 11, 67};
  int size = 6;

  for (int i = 0; i < size; i++)
  {
    bool isUnique = true;
    for (int j = 0; j < i; j++)
    {
      if (arr[i] == arr[j])
      {
        isUnique = false;
        break;
      }
    }
    if (isUnique)
      cout << arr[i] << " ";
  }
  cout << endl;
}

/* =========================================================
   7. BINARY SEARCH
   ========================================================= */

int binarySearch(vector<int> arr, int target)
{
  int st = 0, end = arr.size() - 1;

  while (st <= end)
  {
    int mid = st + (end - st) / 2;

    if (target < arr[mid])
      end = mid - 1;
    else if (target > arr[mid])
      st = mid + 1;
    else
      return mid;
  }
  return -1; // fixed
}

/* =========================================================
   8. PEAK ELEMENT (MOUNTAIN ARRAY)
   ========================================================= */

int peakMounted(vector<int> &arr)
{
  int st = 0, end = arr.size() - 1;

  while (st < end)
  {
    int mid = st + (end - st) / 2;

    if (arr[mid] < arr[mid + 1])
      st = mid + 1;
    else
      end = mid;
  }
  return st;
}

/* =========================================================
   9. SINGLE ELEMENT IN SORTED ARRAY
   ========================================================= */

int singleElem(vector<int> &arr)
{
  int st = 0, end = arr.size() - 1;

  while (st < end)
  {
    int mid = st + (end - st) / 2;

    if (mid % 2 == 1)
      mid--;

    if (arr[mid] == arr[mid + 1])
      st = mid + 2;
    else
      end = mid;
  }
  return arr[st];
}

/* =========================================================
   10. FIRST & LAST OCCURRENCE
   ========================================================= */

int firstOccurance(vector<int> &arr, int target)
{
  int st = 0, end = arr.size() - 1, ans = -1;

  while (st <= end)
  {
    int mid = st + (end - st) / 2;

    if (arr[mid] == target)
    {
      ans = mid;
      end = mid - 1;
    }
    else if (arr[mid] < target)
      st = mid + 1;
    else
      end = mid - 1;
  }
  return ans;
}

int lastOccurance(vector<int> &arr, int target)
{
  int st = 0, end = arr.size() - 1, ans = -1;

  while (st <= end)
  {
    int mid = st + (end - st) / 2;

    if (arr[mid] == target)
    {
      ans = mid;
      st = mid + 1;
    }
    else if (arr[mid] < target)
      st = mid + 1;
    else
      end = mid - 1;
  }
  return ans;
}

/* =========================================================
   1. BUBBLE SORT
   ========================================================= */
// Repeatedly swaps adjacent elements if they are in wrong order
void BubbleSort(int arr[], int n)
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

/* =========================================================
   2. SELECTION SORT
   ========================================================= */
// Finds minimum element and places it at correct position
void SelectionSort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    int smallIndex = i;

    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[smallIndex])
      {
        smallIndex = j;
      }
    }

    swap(arr[i], arr[smallIndex]);
  }
}

/* =========================================================
   3. MERGE SORT
   ========================================================= */

// Merge two sorted halves
void merge(vector<int> &nums, int st, int mid, int end)
{
  vector<int> temp;
  int i = st, j = mid + 1;

  while (i <= mid && j <= end)
  {
    if (nums[i] <= nums[j])
      temp.push_back(nums[i++]);
    else
      temp.push_back(nums[j++]);
  }

  // Remaining elements
  while (i <= mid)
    temp.push_back(nums[i++]);

  while (j <= end)
    temp.push_back(nums[j++]);

  // Copy back to original array
  for (int k = 0; k < temp.size(); k++)
    nums[st + k] = temp[k];
}

// Recursive Merge Sort
void mergeSort(vector<int> &nums, int st, int end)
{
  if (st >= end)
    return;

  int mid = st + (end - st) / 2;

  mergeSort(nums, st, mid);
  mergeSort(nums, mid + 1, end);

  merge(nums, st, mid, end);
}

/* =========================================================
   MAIN FUNCTION (TEST ALL)
   ========================================================= */

int main()
{
  cout << "===== PRIME NUMBERS =====" << endl;
  for (int i = 1; i <= 20; i++)
    if (isPrimeNum(i))
      cout << i << " ";
  cout << endl
       << endl;

  cout << "===== MIN & MAX =====" << endl;
  minMax();

  cout << "\n===== LINEAR SEARCH =====" << endl;
  int arr1[] = {12, 34, 54, 32, 11, 67};
  cout << "Index: " << linearSearch(arr1, 6, 54) << endl;

  cout << "\n===== REVERSE ARRAY =====" << endl;
  reverseArray(arr1, 6);
  for (int i = 0; i < 6; i++)
    cout << arr1[i] << " ";
  cout << endl;

  cout << "\n===== SUM & PRODUCT =====" << endl;
  sumProduct();

  cout << "\n===== UNIQUE ELEMENTS =====" << endl;
  uniqueElements();

  cout << "\n===== BINARY SEARCH =====" << endl;
  vector<int> v = {12, 34, 45, 320, 760, 800};
  cout << "Index: " << binarySearch(v, 45) << endl;

  cout << "\n===== PEAK ELEMENT =====" << endl;
  vector<int> peakArr = {1, 2, 4, 5, 7, 9};
  int peak = peakMounted(peakArr);
  cout << "Index: " << peak << " Value: " << peakArr[peak] << endl;

  cout << "\n===== SINGLE ELEMENT =====" << endl;
  vector<int> singleArr = {1, 1, 2, 2, 3, 4, 4};
  cout << singleElem(singleArr) << endl;

  cout << "\n===== FIRST & LAST OCCURRENCE =====" << endl;
  vector<int> occ = {1, 2, 2, 2, 3, 4, 5};
  cout << "First: " << firstOccurance(occ, 2) << endl;
  cout << "Last: " << lastOccurance(occ, 2) << endl;

  cout << "===== BUBBLE SORT =====" << endl;
  int arrBubble[] = {3, 2, 5, 6, 1};
  int n1 = 5;

  BubbleSort(arrBubble, n1);

  for (int i = 0; i < n1; i++)
    cout << arrBubble[i] << " ";
  cout << endl;

  cout << "===== SELECTION SORT =====" << endl;
  int arr2[] = {4, 1, 2, 3, 6, 7};
  int n2 = 6;

  SelectionSort(arr2, n2);

  for (int i = 0; i < n2; i++)
    cout << arr2[i] << " ";
  cout << endl
       << endl;

  cout << "===== MERGE SORT =====" << endl;
  vector<int> nums = {5, 2, 4, 1, 3};

  mergeSort(nums, 0, nums.size() - 1);

  for (int x : nums)
    cout << x << " ";
  cout << endl;

  return 0;
}
