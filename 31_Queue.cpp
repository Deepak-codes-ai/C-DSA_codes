#include <iostream>
#include <list>

using namespace std;
class Node
{
public:
  int data;
  Node *next;

  Node(int val)
  {
    data = val;
    next = NULL;
  }
};
class Queue
{
  Node *head;
  Node *tail;

public:
  Queue()
  {
    head = tail = NULL;
  }

  void push(int val) // O(1)
  {
    Node *newNode = new Node(val);
    if (empty())
    {
      head = tail = newNode;
    }
    else
    {
      tail->next = newNode;
      tail = newNode;
    }
  }

  void pop()
  {
    if (empty())
    {
      cout << "List is empty ?";
      return;
    }
    Node *temp = head;
    head = head->next;
    delete temp;

    if (head == NULL)
    {
      tail = NULL;
    }
  }

  int front()
  {
    if (empty())
    {
      cout << "List is empty ?";
      return -1;
    }
    return head->data;
  }

  bool empty()
  {
    return head == NULL;
  }
};

int main()
{
  Queue q;
  q.push(2);
  q.push(21);
  q.push(20);

  while (!q.empty())
  {
    cout << q.front() << " ";
    q.pop();
  }
  return 0;
}