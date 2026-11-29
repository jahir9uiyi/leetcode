class Solution {
public:
    int ans=1;
    TreeNode* prev=NULL;
    void fun(TreeNode* root){
        if(root==NULL) return ;
        fun(root->left);
        if(prev==NULL){
            prev=root;
        }
        else{
            if(root->val<=prev->val){
                ans=0;
            }
                prev=root;
        }
        fun(root->right);
        return;
    }
    bool isValidBST(TreeNode* root) {
        fun(root);
        return ans;
    }
};