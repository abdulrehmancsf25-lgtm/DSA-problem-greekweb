/* BST Node Structure
class Node {
	public:
	int data;
	Node* left;
	Node* right;
	Node(int val) {
		data = val;
		left = nullptr;
		right = nullptr;
	}
}; */

class Solution {
	public:
	Node* solve(vector<int> &temp, int s, int e) {
		if (s>e)
			return NULL ;
		
		int mid = s + (e - s)/2 ;
		Node* root = new Node(temp[mid]) ;
		root -> left = solve(temp, s, mid - 1) ;
		root -> right = solve(temp, mid + 1, e);
		
		return root ;
	}
	void InOrder(Node* root, vector<int>& temp) {
		if (root == NULL)
			return ;
		
		InOrder(root -> left, temp);
		temp.push_back(root ->data) ;
		InOrder(root -> right, temp) ;
		
	}
	Node* balanceBST(Node* root) {
		// Code here
		vector<int> temp ;
		InOrder(root, temp) ;
		return solve(temp, 0, temp.size() - 1) ;
	}
};
