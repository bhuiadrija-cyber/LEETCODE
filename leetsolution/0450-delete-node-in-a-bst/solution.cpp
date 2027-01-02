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
    TreeNode* MIN(TreeNode* root){
        if (root==NULL) return NULL;
        while(root->left) root=root->left;
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return NULL;
        if (root->val>key) root->left=deleteNode(root->left,key);
        else if (root->val<key) root->right=deleteNode(root->right,key);
        else if (root->val==key) {
            if(root->left==NULL && root->right==NULL) {
                delete root;
                return NULL;
            }
            else if(!root->left){
                TreeNode* node=root;
                root=root->right;
                delete node;
            }
            else if(!root->right){
                TreeNode* node=root;
                root=root->left;
                delete node;
            }
            else{
                TreeNode* successor=MIN(root->right);
                root->val=successor->val;
                root->right=deleteNode(root->right,successor->val);
            }
        }
        return root;
    }
};
