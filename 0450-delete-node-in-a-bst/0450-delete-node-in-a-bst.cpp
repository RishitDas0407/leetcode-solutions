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
    TreeNode* deleteNode(TreeNode* root, int key)
    {
        if(root==NULL)
        {
            return NULL;
        }
        else if(root->val<key)
        {
            root->right= deleteNode(root->right,key);
        }
        else if(root->val>key)
        {
            root->left= deleteNode(root->left,key);
        }
        else if(root->val==key)
        {
            if(root->right==nullptr)
            {
                TreeNode* child=root->left;
                delete root;
                return child;
            }
            else if(root->left==nullptr)
            {
                TreeNode* child=root->right;
                delete root;
                return child;
            }
            TreeNode* succ=root->right;
            while(succ->left!=nullptr)
            {
                succ=succ->left;
            }
            root->val=succ->val;
            root->right=deleteNode(root->right,succ->val);
        }
        return root;
    }
};