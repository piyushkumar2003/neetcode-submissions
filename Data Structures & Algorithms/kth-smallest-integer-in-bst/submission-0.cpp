/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
/*
    traverse tree
    while traversing, store all node values in vector
    sort vector
    return vector[k]
*/

class Solution {
public:
    void solve(TreeNode* root, vector<int>&nodeStore, int k){
        if(!root) return;

        solve(root->left,nodeStore,k);
        nodeStore.push_back(root->val);
        solve(root->right,nodeStore,k);

    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int>nodeStore;
        solve(root, nodeStore, k);

        sort(nodeStore.begin(), nodeStore.end());
        return nodeStore[k-1];
    }
};
