/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
void dfs(TreeNode* root,TreeNode* a,vector<TreeNode*> &temp)
  {
      if(root==NULL)
      return;
      
      temp.push_back(root);
      
   
      
      if(root->val<a->val)
      {
          dfs(root->right,a,temp);
      }
      if(root->val>a->val)
       dfs(root->left,a,temp);
       else
       return ;
       
       
  }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
             vector<TreeNode*> find1;
        vector<TreeNode*> find2;
        dfs(root,p,find1);
        dfs(root,q,find2);
        int l=0;
        TreeNode* ans=NULL;
        while(l<find1.size()&&l<find2.size())
        {
            if(find1[l]==find2[l])
            {
                ans=find1[l];
                l++;
            }
            else
            break;
            
        }
        return ans;
    }
    
};