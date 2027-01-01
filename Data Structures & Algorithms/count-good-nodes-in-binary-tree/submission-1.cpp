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
    int t=0;
public:
    int goodNodes(TreeNode* root) {
        if(root==nullptr) return t;
        t++;
        countGood(root,root->val);
        return t;
    }
    void countGood(
        TreeNode* node,
        int m
    ){
        if(node!=nullptr){
            if(
                node->right
                !=nullptr
            ){
                int m1=m;
                int rv
                = node->right->val;
                if(rv>=m){
                    t++;
                    m1=rv;
                }
                countGood(
                    node->right,
                    m1
                );
            }
            if(
                node->left
                != nullptr
            ){
                int m2=m;
                int lv 
                = node->left->val;

                if(lv>=m){
                    t++;
                    m2=lv;
                }
                countGood(
                    node->left,
                    m2
                );

            }
        }
    }
};
