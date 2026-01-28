#include <iostream>
#include <vector>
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

class List
{
  Node *head;
  Node *tail;

public:
  List()
  {
    head = tail = NULL;
  }

  void insertAtFront(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
      return;
    }
    else
    {
      newNode->next = head;
      head = newNode;
    }
  }
  // ------------------------------------------------------------------
  void insertAtEnd(int val)
  {
    Node *newNode = new Node(val);
    if (head == NULL)
    {
      head = tail = newNode;
    }
    else
    {
      tail->next = newNode;
      tail = newNode;
    }
  }
  // ----------------------------------------------------------------------
  void Pop_front()
  {
    if (head == NULL)
    {
      cout << "List is empty" << endl;
      return;
    }

    Node *temp = head;
    head = head->next;
    temp->next = NULL;

    delete temp;
  }
  // ----------------------------------------------------------------------
  void Pop_back()
  {
    if (head == NULL)
    {
      cout << "List is empty" << endl;
      return;
    }

    Node *temp = head;
    while (temp->next != tail)
    {
      temp = temp->next;
    }

    temp->next = NULL;
    delete tail;
    tail = temp;
  }
  // ------------------------------------------------------------------------
  void insertAtMid(int val, int pos)
  {
    if (pos < 0)
    {
      cout << "invalid";
      return;
    }

    if (pos == 0)
    {
      insertAtFront(val);
      return;
    }
    Node *temp = head;
    for (int i = 0; i < pos - 1; i++)
    {
      if (temp == NULL)
      {
        cout << "Invalid pos";
        return;
      }

      temp = temp->next;
    }
    Node *newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
  }
  // -------------------------------------------------------------------------

  int search(int key)
  {
    Node *temp = head;
    int idx = 0;

    while (temp != NULL)
    {
      if (temp->data == key)
      {
        return idx;
      }
      temp = temp->next;
      idx++;
    }
    return -1;
  }

  // -------------------------------------------------------------------------
  void print_ll()
  {
    Node *temp = head;
    while (temp != NULL)
    {
      cout << temp->data << "->";
      temp = temp->next;
    }
    cout << "NULL" << endl;
  }
};

int main()
{
  List ll;
  ll.insertAtFront(1);
  ll.insertAtFront(2);
  ll.insertAtFront(3);
  ll.insertAtFront(4);

  ll.insertAtEnd(5);
  ll.insertAtEnd(6);

  ll.insertAtMid(4, 2);
  ll.Pop_front();
  ll.Pop_back();

  ll.print_ll();

  cout << ll.search(1) << endl;
  return 0;
}
// class Node
// {
// public:
//   int data;
//   Node *next;

//   Node(int val)
//   {
//     data = val;
//     next = NULL;
//   }
// };

// Node *revrsLL(Node *head)
// {
//   Node *prev = NULL;
//   Node *curr = head;
//   Node *next = NULL;

//   while (curr != NULL)
//   {
//     next = curr->next;
//     curr->next = prev;
//     prev = curr;
//     curr = next;
//   }
//   return prev;
// }

// void printLL(Node *head)
// {
//   Node *temp = head;
//   while (temp != NULL)
//   {
//     cout << temp->data << "->";
//     temp = temp->next;
//   }
//   cout << "NULL" << endl;
// }

// int main()
// {
//   Node *head = new Node(1);
//   head->next = new Node(2);
//   head->next->next = new Node(4);
//   head->next->next->next = new Node(3);
//   head->next->next->next->next = new Node(8);

//   cout << "Original List" << endl;
//   printLL(head);

//   head = revrsLL(head);
//   cout << "Reversed LL : " << endl;
//   printLL(head);
//   return 0;
// }

// class Node
// {
// public:
//   int data;
//   Node *next;

//   Node(int val)
//   {
//     data = val;
//     next = NULL;
//   }
// };

// class Sollution
// {
// public:
//   Node *MidNode(Node *head)
//   {
//     if (head == NULL)
//     {
//       return NULL;
//     }

//     Node *slow = head;
//     Node *fast = head;

//     while (fast != NULL && fast->next != NULL)
//     {
//       slow = slow->next;
//       fast = fast->next->next;
//     }
//     return slow;
//   }
// };

// void printLL(Node *head)
// {
//   Node *temp = head;
//   while (temp != NULL)
//   {
//     cout << temp->data << "->";
//     temp = temp->next;
//   }
//   cout << "NULL" << endl;
// }

// int main()
// {

//   Node *head = new Node(1);
//   head->next = new Node(2);
//   head->next->next = new Node(20);
//   head->next->next->next = new Node(22);
//   head->next->next->next->next = new Node(32);

//   Sollution s;
//   Node *mid = s.MidNode(head);

//   printLL(mid);
//   cout << "Middle Nodes : " << mid->data;

//   return 0;
// }

// class Node
// {
// public:
//   int data;
//   Node *next;

//   Node(int val)
//   {
//     data = val;
//     next = NULL;
//   }
// };

// bool hasCycle(Node *head)
// {
//   if (head == NULL)
//   {
//     return false;
//   }

//   Node *slow = head;
//   Node *fast = head;

//   while (fast != NULL && fast->next != NULL)
//   {
//     slow = slow->next;
//     fast = fast->next->next;

//     if (slow == fast)
//     {
//       return true;
//     }
//   }
//   return false;
// }

// int main()
// {
//   Node *head = new Node(1);
//   head->next = new Node(2);
//   head->next->next = new Node(20);
//   head->next->next->next = new Node(23);
//   head->next->next->next->next = new Node(24);
//   head->next->next->next->next->next = head->next;

//   if (hasCycle(head))
//   {
//     cout << "Cycle detected hai " << endl;
//   }
//   else
//   {
//     cout << "Cycle nahi hai " << endl;
//   }

//   return 0;
// }
