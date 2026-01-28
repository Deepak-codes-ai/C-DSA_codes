#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;
  Node *prev;

  Node(int val)
  {
    data = val;
    next = prev = NULL;
  }
};

class DoublyLL
{
  Node *head;
  Node *tail;

public:
  DoublyLL()
  {
    head = tail = NULL;
  }

  void push_front(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
    }
    else
    {
      newNode->next = head;
      head->prev = newNode;
      head = newNode;
    }
  }

  void push_back(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
    }
    else
    {
      tail->next = newNode;
      newNode->prev = tail;
      tail = newNode;
    }
  }

  void pop_front()
  {
    if (head == NULL)
    {
      cout << "List is empty\n";
      return;
    }

    Node *temp = head;
    head = head->next;
    if (head != NULL)
    {
      head->prev = NULL;
    }
    temp->next = NULL;
    delete temp;
  }

  void pop_back()
  {
    if (tail == NULL)
    {
      cout << "List is empty\n";
      return;
    }
    Node *temp = tail;
    tail = tail->prev;
    if (tail != NULL)
    {
      tail->next = NULL;
    }
    temp->prev = NULL;
    delete temp;
  }

  void printDBLL()
  {
    Node *temp = head;
    while (temp != NULL)
    {
      cout << temp->data << "<=>";
      temp = temp->next;
    }
    cout << "NULL\n";
  }
};

int main()
{

  DoublyLL LL;
  LL.push_front(1);
  LL.push_front(2);
  LL.push_front(3);
  LL.push_front(4);

  LL.push_back(10);
  LL.push_back(11);
  LL.push_back(12);

  LL.pop_front();
  LL.pop_front();

  LL.pop_back();
  LL.pop_back();

  LL.printDBLL();
  return 0;
}