class Solution {
public:
    vector<int>a;
    vector<int> postorderTraversal(TreeNode* root) {
        abc(root);
        return a;
    }
    void abc(TreeNode* root){
        if(root==NULL){
            return;
        }
        abc(root->left);
        abc(root->right);
        a.push_back(root->val);
    }
};