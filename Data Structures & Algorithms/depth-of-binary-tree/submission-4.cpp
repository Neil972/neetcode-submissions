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
    int depth=1;
public:
    int maxDepth(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
        traverse(root,depth);
        return depth ;
    }
    void traverse(
        TreeNode* root,
        int curr_depth
    ){
        if(root==nullptr) {
            return ;
        }
        TreeNode* l = root->left;
        TreeNode* r = root->right;

        if(l!=nullptr||r!=nullptr){
            curr_depth
            =curr_depth+1;
        }

        depth=std::max(
            depth,
            curr_depth
        );

        traverse(l,curr_depth);
        traverse(r,curr_depth);
    }
};
