class Solution {
public:
    vector<int> v1;

    vector<int> preorderTraversal(TreeNode* root) {
        if(root == NULL) {
            return v1;
        }

        v1.push_back(root->val);

        preorderTraversal(root->left);
        preorderTraversal(root->right);

        return v1;
    }
};