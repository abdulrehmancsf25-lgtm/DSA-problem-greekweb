/* Structure of a Binary Search Tree node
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
	vector<int> mergeTwoLists(vector<int>temp1, vector<int>& temp2) {
		
		vector<int> ans ;
		int i = 0, j = 0 ;
		
		while (i < temp1.size() && j < temp2.size()) {
			if (temp1[i] < temp2[j])
				ans.push_back(temp1[i++]) ;
			else
				ans.push_back(temp2[j++]) ;
		}
		
		while (i < temp1.size())
			ans.push_back(temp1[i++]) ;
		
		while (j < temp2.size())
			ans.push_back(temp2[j++]) ;
		
		return ans ;
	}
	void LNR(Node* root, vector<int>& temp) {
		if (!root)
			return ;
		LNR(root ->left, temp);
		temp.push_back(root -> data) ;
		LNR(root -> right, temp);
	}
	vector<int> merge(Node *r1, Node *r2) {
		// code here
		vector<int> temp1, temp2 ;
		LNR(r1, temp1) ;
		LNR(r2, temp2) ;
		
		return mergeTwoLists(temp1, temp2);
	}
};
