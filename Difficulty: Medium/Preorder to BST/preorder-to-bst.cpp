/* Structure of a Tree Node
class Node {
	public:
	int data;
	Node *left, *right;
	
	Node(int val) {
		data = val;
		left = right = nullptr;
	}
};
*/

class Solution {
	public:
	int index(vector<int>& arr, int s, int e) {
		int i = s + 1 ;
		while (i <= e && arr[i] < arr[s]) {
			i++ ;
		}
		return i ;
	}
	Node* solve(vector<int>& pre, int s, int e) {
		if (s > e) {
			return NULL;
		}
		
		Node* root = new Node(pre[s]) ;
		int temp = index(pre, s, e) ;
		root -> left = solve(pre, s + 1, temp - 1) ;
		root -> right = solve(pre, temp, e) ;
		
		return root ;
		
	}
	Node* preToBST(vector<int>& pre) {
		// code here
		return solve(pre, 0, pre.size() - 1);
	}
};
