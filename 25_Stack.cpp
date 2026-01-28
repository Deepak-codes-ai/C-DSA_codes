#include <iostream>
#include <vector>
#include <list>
using namespace std;

// Implementing stack using vector--------------------------------------------------

// class Stack
// {
//   vector<int> stack;

// public:
//   void push(int val)
//   {
//     stack.push_back(val);
//   }

//   void pop()
//   {
//     if (stack.empty())
//     {
//       cout << "Stack is empty" << endl;
//     }
//     else
//     {
//       stack.pop_back();
//     }
//   }

//   int top()
//   {
//     if (stack.empty())
//     {
//       cout << "Stack is empty" << endl;
//     }
//     else
//     {
//       return stack[stack.size() - 1];
//     }
//   }

//   bool empty()
//   {
//     return stack.size() == 0;
//   }
// };

// int main()
// {
//   Stack s;
//   s.push(1);
//   s.push(2);
//   s.push(3);

//   cout << "Top element: " << s.top() << endl;

//   s.pop();
//   cout << "Top element after pop: " << s.top() << endl;

//   s.pop();
//   s.pop();

//   cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << endl;

//   cout << "Stack elements: ";
//   while (!s.empty())
//   {
//     cout << s.top() << " ";
//     s.pop();
//   }
//   return 0;
// }

// Implementing stack using linked list--------------------------------------------------

// class Stack
// {

//   list<int> ll;

// public:
//   void push(int val)
//   {

//     ll.push_front(val);
//   }

//   void pop()
//   {
//     if (!ll.empty())
//     {

//       ll.pop_front();
//     }
//     else
//     {
//       cout << "stack is empty\n";
//     }
//   }

//   int top()
//   {

//     if (!ll.empty())
//     {

//       return ll.front();
//     }
//     else
//     {
//       cout << "Stack is Empty\n";
//     }
//   }

//   bool isEmpty()
//   {

//     return ll.size() == 0;
//   }
// };
// int main()
// {
//   Stack st;
//   st.push(10);
//   st.push(20);
//   st.push(30);
//   cout << "Top element: " << st.top() << endl;

//   st.pop();
//   cout << "Top element after pop: " << st.top() << endl;

//   st.pop();
//   st.pop();

//   cout << "Is stack empty? " << (st.isEmpty() ? "Yes" : "No") << endl;

//   while (!st.isEmpty())
//   {
//     cout << st.top() << " ";
//     st.pop();
//   }
//   cout << endl;
//   return 0;
// }
// Implementing stack using array--------------------------------------------------

#define MAX 1000

class STACK
{

  int top;
  int arr[MAX];

public:
  STACK()
  {
    top = -1;
  }

  void push(int val)
  {
    if (top == MAX - 1)
    {
      cout << "Stack Overflowed" << endl;
    }
    else
    {
      arr[++top] = val;
    }
  }

  void pop()
  {
    if (top == -1)
      cout << "Stack is empty" << endl;
    else
    {
      top--;
    }
  }

  int Top()
  {
    if (top == -1)
    {
      cout << "Stack is empty\n";
      return -1;
    }
    else
    {
      return arr[top];
    }
  }

  bool empty()
  {
    return top == -1;
  }
};

int main()
{
  STACK st;

  st.push(10);
  st.push(20);
  st.push(30);

  cout << "Top element : " << st.Top() << endl;
  st.pop();

  cout << "Top element after pop : " << st.Top() << endl;

  st.pop();
  st.pop();

  cout << "Is stack empty? " << (st.empty() ? "Yes" : "No") << endl;

  while (!st.empty())
  {
    cout << st.Top() << " ";
    st.pop();
  }

  return 0;
}