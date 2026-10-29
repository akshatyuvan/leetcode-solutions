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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> ans;
        if(root==nullptr) return ans;
        q.push(root);
        int levelval=0;
        while(!q.empty()){
            int levelSize=q.size();
            vector<int> level;
            for(int i=0;i<levelSize;i++){
                TreeNode* node=q.front();
                q.pop();
                level.push_back(node->val);
                if(node->left)
                q.push(node->left);
                if(node->right)
                q.push(node->right);
            }
            if(levelval%2!=0){
                reverse(level.begin(),level.end());
            }
            ans.push_back(level);
            levelval++;
        }
        return ans;
    }
};
