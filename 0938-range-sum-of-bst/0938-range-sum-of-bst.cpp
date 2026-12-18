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
  void dfs(TreeNode* root,int l,int r,vector<int> &ans)
  {
      if(!root)
      return;
       if(root->val>l&&root->val>r)
       {
           dfs(root->left,l,r,ans);
       }
       else if(root->val<l&&root->val<r)
       {
           dfs(root->right,l,r,ans);
       }
       else
       {
           dfs(root->left,l,r,ans);
           ans.push_back(root->val);
           dfs(root->right,l,r,ans);
       }
      }
    int rangeSumBST(TreeNode* root, int low, int high) {
        vector<int> ans;
        
        dfs(root,low,high,ans);
        
        int sum=0;

        for(int x:ans)
        {
            sum+=x;
        }
        return sum;
    }
};