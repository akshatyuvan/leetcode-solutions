/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode* invertTree(struct TreeNode* root) {
    struct TreeNode* temp=(struct TreeNode*)malloc(sizeof(struct TreeNode));
    if(root==NULL){
        return NULL;
    }
    temp=invertTree(root->left);
    root->left=invertTree(root->right);
    root->right=temp;

    return root;
}
