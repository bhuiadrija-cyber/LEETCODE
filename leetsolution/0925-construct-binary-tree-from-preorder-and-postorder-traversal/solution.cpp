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
    TreeNode* helper(vector<int>& post, int plo, int phi, vector<int>& pre, int prelo, int prehi){
        if (prelo>prehi || plo>phi) return NULL;
        TreeNode* root=new TreeNode(pre[prelo]);
        if (plo==phi || prelo==prehi) return root; 
        int i;
        for(i=plo;i<phi;i++){
            if (post[i]==pre[prelo+1]) break;
        }
        int leftsize=i-plo;
        root->left=helper(post,plo,i,pre,prelo+1,prelo+leftsize+1);
        root->right=helper(post,i+1,phi-1,pre,prelo+leftsize+2,prehi);
        return root;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        int n=postorder.size();
        return helper(postorder,0,n-1,preorder,0,n-1);
    }
};
