/* Structure for tree and linked list
class Node {
  public:
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = nullptr;
    }
};*/
class Solution {
    void solve(Node *root, Node *&head) {
      if (!root)
        return;
      solve(root->right, head);
      root->right = head;
      if (head)
        head->left = root;
      head = root;
      solve(root->left, head);
    }

  public:
    Node *treeToDLL(Node *root) {
      // code here
      Node *head = NULL;
      solve(root, head);
      return head;
    }
};