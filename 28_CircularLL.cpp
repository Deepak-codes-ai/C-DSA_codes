#include <iostream>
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

class CicularLL
{
  Node *head;
  Node *tail;

public:
  CicularLL()
  {
    head = tail = NULL;
  }

  void push_front(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
      tail->next = head;
    }
    else
    {
      newNode->next = head;
      head = newNode;
      tail->next = head;
    }
  }

  void push_back(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
      tail->next = head;
    }
    else
    {
      newNode->next = head;
      tail->next = newNode;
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

    else if (head == tail)
    {
      delete head;
      head = tail = NULL;
    }
    Node *temp = head;
    head = head->next;
    temp->next = NULL;
    tail->next = head;
    delete temp;
  }

  void pop_back()
  {
    if (head == NULL)
    {
      cout << "List is empty\n";
      return;
    }
    else if (head == tail)
    {
      delete head;
      head = tail = NULL;
    }

    Node *temp = head;
    while (temp->next != tail)
    {
      temp = temp->next;
    }
    temp->next = head;
    delete tail;
    tail = temp;
  }

  void printCLL()
  {
    if (head == NULL)
      return;

    cout << head->data << "->";
    Node *temp = head->next;

    while (temp != head)
    {
      cout << temp->data << "->";
      temp = temp->next;
    }
    cout << head->data << endl;
  }
};

int main()
{
  CicularLL CLL;

  CLL.push_front(1);
  CLL.push_front(2);
  CLL.push_front(3);

  CLL.push_back(4);
  CLL.push_back(5);
  CLL.push_back(6);

  CLL.pop_front();

  CLL.printCLL();
  return 0;
}