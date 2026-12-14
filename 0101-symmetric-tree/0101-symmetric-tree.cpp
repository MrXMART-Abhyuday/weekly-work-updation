class Solution {
public:
    bool match(TreeNode* l, TreeNode* r) {
        if (l == NULL && r == NULL)
            return true;

        if (l == NULL || r == NULL)
            return false;

        if (l->val != r->val)
            return false;

        return match(l->left, r->right) && match(l->right, r->left);
    }

    bool isSymmetric(TreeNode* root) {
        return match(root->left, root->right);
    }
};