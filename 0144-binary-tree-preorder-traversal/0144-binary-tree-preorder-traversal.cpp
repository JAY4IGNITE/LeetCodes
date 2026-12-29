class Solution {
public:
    vector<int> ans;

    vector<int> preorderTraversal(TreeNode* root) {
        if (root == nullptr) return ans;
        ans.push_back(root->val);  // Root
        preorderTraversal(root->left);  // Left
        preorderTraversal(root->right); // Right
        return ans;
    }
};