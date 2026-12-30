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
    TreeNode* helper(vector<int>& post, int plo, int phi, vector<int>& in, int inlo, int inhi){
        if (inlo>inhi || plo>phi) return NULL;
        TreeNode* root=new TreeNode(post[phi]);
        if (plo==phi || inlo==inhi) return root; 
        int i;
        for(i=inlo;i<inhi;i++){
            if (in[i]==post[phi]) break;
        }
        int leftsize=i-inlo;
        root->left=helper(post,plo,plo+leftsize-1,in,inlo,i-1);
        root->right=helper(post,plo+leftsize,phi-1,in,i+1,inhi);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=postorder.size();
        return helper(postorder,0,n-1,inorder,0,n-1);
    }
};
