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
class Box{
    public :
    bool bst;
    int sum,min,max;

    Box()
    {
        bst=1;
        sum=0;
        min=INT_MAX;
        max=INT_MIN;
    }
};
Box* find(TreeNode* root,int &maxisum)
{
    if(!root)
    return new Box(); 
     
   Box* l=find(root->left,maxisum);
   Box* r=find(root->right,maxisum);

   if(l->bst&&r->bst&&l->max<root->val&&r->min>root->val)
   {
    Box* temp=new Box();
    temp->sum+=root->val+l->sum+r->sum;
    temp->min=min(root->val,l->min);
    temp->max=max(root->val,r->max);
    maxisum=max(maxisum,temp->sum);
    return temp;
   }
   else
   {
    l->bst=0;
    return l;
   }
}
    int maxSumBST(TreeNode* root) {
        int maxisum=0;

        find(root,maxisum);
        return maxisum;
    }
};