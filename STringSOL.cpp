#include <iostream>
#include <cctype>
using namespace std;

// void insertionShort(int arr[], int n)
// {
//   for (int i = 0; i < n; i++)
//   {
//     int key = arr[i];
//     int j = i - 1;

//     while (j >= 0 && arr[j] > key)
//     {
//       arr[j + 1] = arr[j];
//       j--;
//     }
//     arr[j + 1] = key;
//   }
// }

// void SelectionShort(int arr[], int n)
// {
//   for (int i = 0; i < n - 1; i++)
//   {
//     int minIdx = i;
//     int j = i + 1;

//     while (j < n)
//     {
//       if (arr[j] < arr[minIdx])
//         minIdx = j;
//       j++;
//     }
//     swap(arr[i], arr[minIdx]);
//   }
// }

// void BubbleSort(int arr[], int n)
// {
//   for (int i = 0; i < n - 1; i++)
//   {
//     for (int j = 0; j < n - i - 1; j++)
//     {
//       if (arr[j] > arr[j + 1])
//       {
//         swap(arr[j], arr[j + 1]);
//       }
//     }
//   }
// }

// void Heapify(int arr[], int n, int i)
// {
//   int largest = i;
//   int left = 2 * i + 1;
//   int right = 2 * i + 2;

//   if (left < n && arr[left] > arr[largest])
//     largest = left;

//   if (right < n && arr[right] > arr[largest])
//     largest = right;

//   if (largest != i)
//   {
//     swap(arr[i], arr[largest]);
//     Heapify(arr, n, largest);
//   }
// }

// void heapSort(int arr[], int n)
// {
//   for (int i = n / 2; i > 0; i--)
//     Heapify(arr, n, i);

//   for (int i = n - 1; i > 0; i--)
//   {
//     swap(arr[0], arr[i]);
//     Heapify(arr, i, 0);
//   }
// }

void heapsort(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    int key = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > key)
    {

      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = key;
  }
}
int main()
{
  int arr[] = {64, 25, 12, 22, 11};
  int n = 5;

  heapsort(arr, n);

  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  return 0;
}
