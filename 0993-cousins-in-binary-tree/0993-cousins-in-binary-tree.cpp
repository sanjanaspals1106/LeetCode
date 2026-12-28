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
class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {
        if(root==NULL){
            return false;
        }
        bool foundX=false, foundY=false;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            for(int i=0 ;i<n; i++){
                TreeNode* curr = q.front();
                if(curr->val==x) foundX=true;
                if(curr->val==y) foundY=true;
                q.pop();
                if(curr->left && curr->right){
                    if(curr->left->val==x && curr->right->val==y ||
                        curr->right->val==x && curr->left->val==y){
                            return false;
                        }
                }
                if(curr->left!=NULL) q.push(curr->left);
                if(curr->right!=NULL) q.push(curr->right);
            }
            if(foundX && foundY) return true;
            if(foundX || foundY) return false;
            }
        return false;
    }
};