#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

// Count Prime------------------------------
// int countPrime(int n)
// {
//   vector<bool> isPrime(n + 1, true);
//   int count = 0;
//   for (int i = 2; i < n; i++)
//   {
//     if (isPrime[i])
//     {
//       count++;
//     }
//     for (int j = i * 2; j < n; j += i)
//     {
//       isPrime[j] = false;
//     }
//   }
//   return count;
// }
// int main()
// {
//   int n = 10;
//   cout << "Counts of prime num :" << countPrime(n) << endl;
//   return 0;
// }

// Digits in a number--------------------
// int DigitNumCount(int n)
// {
//   int count = 0;
//   while (n != 0)
//   {
//     int digit = n % 10;
//     count += digit;
//     // count++;
//     n = n / 10;
//   }
//   // cout << count << " ";
//   return count;
// }
// int main()
// {
//   int n = 34968;
//   int count = DigitNumCount(n);
//   cout << "Digit sum is :" << count << endl;
//   return 0;
// }

// string reversedString(string s)
// {
//   int n = s.length();
//   string ans = "";
//   reverse(s.begin(), s.end());
//   for (int i = 0; i < n; i++)
//   {
//     string word = "";
//     while (i < n && s[i] != ' ')
//     {
//       word += s[i];
//       i++;
//     }
//     if (word.length() > 0)
//     {
//       ans += " " + word;
//     }
//   }
//   return ans.substr(1);
// }
// int main()
// {
//   string s = "The sky is blue";
//   cout << "Reversed : " << reversedString(s) << endl;
//   return 0;
// }

// bool IsArmstrong(int n)
// {
//   int copyN = n;
//   int sumOfcubes = 0;

//   while (n != 0)
//   {
//     int dig = n % 10;
//     sumOfcubes += (dig * dig * dig);
//     n = n / 10;

//   }
//   return sumOfcubes == copyN;
// }

// int main()
// {
//   int n = 153;
//   if (IsArmstrong(n))
//   {
//     cout << "Armstrong" << endl;
//   }
//   else
//   {
//     cout << "Not armstrong" << endl;
//   }
// }

// GCD of two numbers------------------
// int GCD(int a, int b)
// {
//   while (a > 0 && b > 0)
//   {
//     if (a > b)
//     {
//       a = a % b;
//     }
//     else
//     {
//       b = b % a;
//     }
//   }
//   if (a == 0)
//     return b;
//   return a;
// }

//--------Recursion--------------

// int GCDrec(int a, int b)
// {
//   if (a == 0)
//     return b;

//   return GCDrec(b % a, a);
// }

// LCM of two numbers------------------

// int LCM(int a, int b)
// {
//   int gcd = GCDrec(a, b);
//   return (a * b) / gcd;
// }

// int main()
// {
//   cout << "GCD of two num : " << GCDrec(20, 28) << endl;
//   cout << "LCM of two num : " << LCM(20, 28) << endl;
//   return 0;
// }

// Reverse a number------------------

// int revrseNum(int n)
// {
//   int revrse = 0;
//   while (n != 0)
//   {
//     int digit = n % 10;
//     if (revrse > INT_MAX / 10 || revrse < INT_MIN / 10)
//     {
//       return 0; // Overflow case
//     }
//     revrse = revrse * 10 + digit;
//     n = n / 10;
//   }
//   return revrse;
// }
// int main()
// {
//   int n = 45345;
//   cout << "Revrse of num : " << revrseNum(n) << endl;
//   return 0;
// }

class Node
{
public:
  int data;
  Node *left, *right;

  Node(int key)
  {
    data = key;
    left = right = NULL;
  }
};

// static int idx = -1;
// Node *buildTree(vector<int> Tree)
// {
//   idx++;

//   if (Tree[idx] == -1)
//   {
//     return NULL;
//   }
//   Node *root = new Node(Tree[idx]);
//   root->left = buildTree(Tree);
//   root->right = buildTree(Tree);

//   return root;
// };

// void preOrder(Node *root)
// {
//   if (root == NULL)
//   {
//     return;
//   }
//   preOrder(root->left);
//   cout << root->data << " ";
//   preOrder(root->right);
// }

// Binary search tree------------------------

Node *insert(Node *root, int val)
{
  if (root == NULL)
  {
    return new Node(val);
  }

  if (val < root->data)
  {
    root->left = insert(root->left, val);
  }
  else
  {
    root->right = insert(root->right, val);
  }
  return root;
}

Node *buildBST(vector<int> arr)
{
  Node *root = NULL;

  for (int val : arr)
  {
    root = insert(root, val);
  }
  return root;
}

void inorder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}

bool search(Node *root, int key)
{
  if (root == NULL)
  {
    return false;
  }

  if (root->data == key)
  {
    return true;
  }

  if (key < root->data)
  {
    return search(root->left, key);
  }
  else
  {
    return search(root->right, key);
  }
}

int main()
{
  vector<int> Tree = {1, 2, -1, -1, 3, 4, -1, -1, 5, 6, -1, -1, -1};
  // Node *root = buildTree(Tree);

  // cout << root->data << endl;
  // cout << root->left->data << endl;
  // cout << root->right->data << endl;
  // cout << root->right->left->data << endl;
  // cout << root->right->right->data << endl;
  // cout << root->right->right->left->data << endl;

  // preOrder(root);
  // cout << endl;

  // Binary search tree------------------------
  vector<int> arr = {3, 2, 1, 5, 6, 4};
  Node *root = buildBST(arr);
  // inorder(root);
  // cout << endl;

  cout << search(root, 0) << endl;

  return 0;
}


