#include <iostream>
using namespace std;

pair<int, int> linearSearch(int mat[3][2], int rows, int cols, int key)
{
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < cols; j++)
    {
      if (mat[i][j] == key)
      {
        return {i, j};
      }
    }
  }
  return {-1, -1};
}
int main()
{

  int mat[3][2] = {
      {1, 2},
      {3, 4},
      {5, 6}};

  int rows = 3, cols = 2;
  pair<int, int> result = linearSearch(mat, rows, cols, 4);

  if (result.first != -1)
  {
    cout << "Key found at row = " << result.first << " , cols = " << result.second << endl;
  }
  else
  {
    cout << "key not found " << endl;
  }

//   // // for--------input
//   // cout << "Enter the rows and columns value : ";
//   // for (int i = 0; i < rows; i++)
//   // {
//   //   for (int j = 0; j < cols; j++)
//   //   {
//   //     cin >> matt[i][j];
//   //   }
//   // }

//   // // for--------output
//   // for (int i = 0; i < rows; i++)
//   // {
//   //   for (int j = 0; j < cols; j++)
//   //   {
//   //     cout << matt[i][j] << " ";
//   //   }
//   //   cout << endl;
//   // }
//   // cout << endl;

  return 0;
}

//---------------MAX ROW SUM -------------------//

// #include <iostream>
// #include <climits>
// using namespace std;

// int getMaxRowSum(int matt[3][3], int rows, int cols)
// {
//   int maxRowSum = INT_MIN;
//   for (int i = 0; i < rows; i++)
//   {
//     int RowSum = 0;
//     for (int j = 0; j < cols; j++)
//     {
//       // RowSum += matt[i][j]; //-- RowSum
//       RowSum += matt[j][i]; //-- ColSum
//     }
//     maxRowSum = max(maxRowSum, RowSum);
//   }
//   return maxRowSum;
// }
// int main()
// {

//   int matt[3][3] = {
//       {1, 2, 3},
//       {4, 5, 6},
//       {7, 8, 9}};

//   cout << getMaxRowSum(matt, 3, 3) << endl;
//   return 0;
// }

//------------------DIAGONAL SUM -----------------------//
// #include <iostream>
// using namespace std;

// int diagonalSum(int matt[][4], int n)
// {
//   int sum = 0;

//   // pd : j=i
//   // pd : j=n-i-1

//   for (int i = 0; i < n; i++)
//   {
//     sum += matt[i][i];
//     if (i != n - i - 1)
//     {
//       sum += matt[i][n - 1 - i];
//     }
//   }
//   return sum;
// }

// int main()
// {
//   int matt[4][4] = {
//       {2, 1, 5, 6},
//       {0, 9, 8, 7},
//       {5, 6, 7, 8},
//       {1, 2, 3, 4}};
//   int n = 4;
//   cout << diagonalSum(matt, n) << endl;
//   return 0;
// }

//---------------- 2-D Vectors -----------------//

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//   vector<vector<int>> matt = {{1, 2, 3},
//                               {5, 3, 1, 6, 7},
//                               {8, 9, 0}};

//   // rows = matt.size();
//   // cols = matt[i].size();

//   for (int i = 0; i < matt.size(); i++)
//   {
//     for (int j = 0; j < matt[i].size(); j++)
//     {
//       cout << matt[i][j] << " ";
//     }
//     cout << endl;
//   }
//   return 0;
// }

// -----------------------------------------------------------------

// #include <iostream>
// using namespace std;

// bool linearSearch(int arr[][4], int rows, int cols, int key)
// {
//   for (int i = 0; i < rows; i++)
//   {
//     for (int j = 0; j < cols; j++)
//     {
//       if (arr[i][j] == key)
//       {
//         return true;
//       }
//     }
//   }
//   return false;
// }

// int main()
// {
//   int arr[3][4] = {
//       {1, 3, 5, 7},
//       {10, 11, 16, 20},
//       {23, 30, 34, 60}};

//   cout << linearSearch(arr, 3, 4, 34) << endl;

//   return 0;
// }