class Solution {
private:
    int preIdx = 0;
public:

    TreeNode* helper(vector<int>& preorder, vector<int>& inorder, int left, int right) {
        if (left > right) 
            return nullptr;
        
        int val = preorder[preIdx++];

        TreeNode *root = new TreeNode(val);
        int idx = left;

        while (inorder[idx] != val)
            idx ++;
        root->left = helper(preorder, inorder, left, idx - 1);
        root->right = helper(preorder, inorder, idx + 1, right);

        return root;

    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return helper(preorder, inorder, 0, inorder.size() - 1);
    }
};