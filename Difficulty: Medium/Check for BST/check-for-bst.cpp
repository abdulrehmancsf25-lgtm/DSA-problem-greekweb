/* Structure of a Binary Search Tree node
class Node {
	public:
	int data;
	Node* left;
	Node* right;
	
	Node(int val) {
		data = val;
		left = right = nullptr;
	}
}; */

class Solution {
	vector<int> validateBST(Node* root) {
	   if(!root)
	       return {1,0,0} ; // isValid,min ,max of subtree
	   if(!root ->left && !root->right)
	   return {1,root->data,root->data} ;
	   
	   vector<int> left = validateBST(root ->left) ;
	   vector<int> right = validateBST(root -> right) ;
	   
	   vector<int> temp(3);
	   if(right[1] != 0)
	   temp[0] = left[0]&&right[0] &&(root->data>left[2] && root->data<right[1]);
	   else
	   temp[0] = left[0]&&right[0]&&(root->data>left[2]) ;
	   temp[1] = (left[1] != 0) ? min(root->data, left[1]) : root->data;
	   temp[2] = max(root->data ,right[2]) ;
	   return temp;
	   }
	
	public:
	bool isBST(Node* root) {
		// code here
		return validateBST(root)[0] ;
	}
};
