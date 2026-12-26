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
    int maxLevelSum(TreeNode* root) {
        vector<int> level;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n = q.size();
            int sum=0;
            for(int i=0; i<n; i++){
                TreeNode* curr = q.front();
                q.pop();
                sum+=curr->val;
                if(curr->left!=NULL){
                    q.push(curr->left);
                }
                if(curr->right!=NULL){
                    q.push(curr->right);
                }
            }
            level.push_back(sum);
        }
        int max_level=0; 
        int max_sum=level[0];
        for(int i=0; i<level.size(); i++){
            if(level[i]>max_sum){
                max_sum=level[i];
                max_level=i;
            }
        }
        return max_level+1;
    }
};