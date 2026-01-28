#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node
{
public:
  int data;
  Node *left;
  Node *right;

  Node(int val)
  {
    data = val;
    left = right = NULL;
  }
};

static int idx = -1;

Node *buildTree(vector<int> preOrder)
{
  idx++;

  if (preOrder[idx] == -1)
  {
    return NULL;
  }

  Node *root = new Node(preOrder[idx]);
  root->left = buildTree(preOrder);  // left
  root->right = buildTree(preOrder); // right

  return root;
}

// PRE-ORDER TRAVERSAL----------NODE,LEFT,RIGHT-------------
void preOrder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  cout << root->data << " ";
  preOrder(root->left);
  preOrder(root->right);
};

// IN-ORDER TRAVERSAL----------LEFT, NODE, RIGHT-------------
void inOrder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  inOrder(root->left);
  cout << root->data << " ";
  inOrder(root->right);
};

// POST-ORDER TRAVERSAL---------LEFT, RIGHT, NODE-------------
void postOrder(Node *root)
{
  if (root == NULL)
  {
    return;
  }
  postOrder(root->left);
  postOrder(root->right);
  cout << root->data << " ";
}

// LEVEL-ORDER TRAVERSAL---------------------
void lvlOrder(Node *root)
{
  queue<Node *> q;

  q.push(root);
  q.push(NULL);

  while (q.size() > 0)
  {
    Node *curr = q.front();
    q.pop();

    if (curr == NULL)
    {
      if (!q.empty())
      {
        cout << endl;
        q.push(NULL);
        continue;
      }
      else
      {
        break;
      }
    }

    cout << curr->data << " ";

    if (curr->left != NULL)
      q.push(curr->left);
    if (curr->right != NULL)
      q.push(curr->right);
  }
  cout << endl;
}

// Height of Tree----------------------------
int height(Node *root)
{
  if (root == NULL)
  {
    return 0;
  }

  int leftHt = height(root->left);
  int rightHt = height(root->right);
  return max(leftHt, rightHt) + 1;
}

// Count of Nodes-----------------------
int Count(Node *root)
{
  if (root == NULL)
  {
    return 0;
  }

  int leftHT = Count(root->left);
  int rightHT = Count(root->right);
  return leftHT + rightHT + 1;
}

// Sum of NOdes--------------------------
int Sum(Node *root)
{
  if (root == NULL)
    return 0;
  int leftSum = Sum(root->left);
  int rightSum = Sum(root->right);
  return leftSum + rightSum + root->data;
}
int main()
{
  vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

  Node *root = buildTree(preorder);
  // cout << root->data << " ";
  // cout << root->left->data << " ";
  // cout << root->right->data << " ";
  // cout << root->right->left->data << " ";
  // cout << root->right->right->data << endl;

  // PRE-ORDER TRAVERSAL---------------------------
  preOrder(root);
  cout << endl;
  // IN-ORDER TRAVERSAL---------------------------
  inOrder(root);
  cout << endl;
  // POST-ORDER TRAVERSAL---------------------------
  postOrder(root);
  cout << endl;
  // LEVEL-ORDER TRAVERSAL---------------------------
  lvlOrder(root);

  cout << "Height of tree : " << height(root) << endl;

  cout << "Node in tree : " << Count(root) << endl;

  cout << "Sum of Nodes in tree : " << Sum(root) << endl;

  return 0;
}