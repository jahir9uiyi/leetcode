class Solution {
public:
bool found=false;
    bool isCompleteTree(TreeNode* root) {
        if(root==NULL) return false;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* t=q.front();
            q.pop();
            if(t==NULL){
                found=true;
            }
            else{
             if(found==true){
                return false;
            }
            q.push(t->left);
            q.push(t->right);
            }

        }
        return 1;
    }
};