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
    TreeNode* res;
    bool search(TreeNode* root, int p, int q){
        if(root == nullptr){
            return false;
        }
        
        bool left = search(root->left, p, q);
        bool right = search(root->right, p, q);

        if((left && right) || (root->val == p && (left || right)) || (root->val == q && (left || right))){
            res = root;
            return true;
        }
        if(root->val == p || root->val == q || left || right){
            return true;
        }
        return false;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        search(root, p->val, q->val);
        return res;
    }
};