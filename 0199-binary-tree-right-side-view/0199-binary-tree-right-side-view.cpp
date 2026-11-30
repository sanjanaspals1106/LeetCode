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
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> level;
        vector<int> sol;
        queue<TreeNode*> q;
        if(root==NULL) return {};
        if(root!=NULL) q.push(root);
        while(!q.empty()){
            vector<int> arr;
            int n=q.size();
            for(int i=0; i<n; i++){
                TreeNode* curr = q.front();
                q.pop();
                arr.push_back(curr->val);
                if(curr->left!=NULL){
                    q.push(curr->left);
                }
                if(curr->right!=NULL){
                    q.push(curr->right);
                }
            }
            level.push_back(arr);
        }
        for(int i=0; i<level.size(); i++){
            sol.push_back(level[i].back());
        }
        return sol;
    }
};