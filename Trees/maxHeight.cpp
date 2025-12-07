class Solution {
public:
    int maxDepth(TreeNode* root) {

        bool ifBalanced = true;

        if(root == NULL) return 0;

        int leftH = maxDepth(root -> left);
        int rightH = maxDepth(root -> right);

        
        
    }
};


