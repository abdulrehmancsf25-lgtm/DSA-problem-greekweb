/* structure of Linked List Node
class LNode {
public:
    int data;
    LNode* next;

    LNode(int x) {
        data = x;
        next = nullptr;
    }
};

// Tree Node
class TNode {
public:
    int data;
    TNode* left;
    TNode* right;

    TNode(int x) {
        data = x;
        left = right = nullptr;
    }
};*/

class Solution {
    TNode *solve(LNode *&head, int n) {
      if (!head || n <= 0) // if head is null or size <= 0 
        return NULL;

      TNode *lft = solve(head, n / 2); // build left side 

      TNode *root = new TNode(head->data); // make root node
      head = head->next;  // move head for right part 
      root->left = lft;
      TNode *rgt = solve(head, n - n / 2 - 1); // next half LL 
      root->right = rgt;
      return root;
    }

  public:
    TNode *sortedListToBST(LNode *head) {
      // code here
      int cnt = 0;
      LNode *temp = head;
      while (temp) { // determining size of LL 
        cnt++;
        temp = temp->next;
      }
      return solve(head, cnt);
    }
};