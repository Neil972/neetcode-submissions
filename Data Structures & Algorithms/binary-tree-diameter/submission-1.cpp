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
    int max_diameter=0;
public:
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return max_diameter;
    }

    int height(TreeNode* node){
        if(node==nullptr){
            return 0;
        }
        
        int lh = height(
            node->left
        );

        int rh = height(
            node->right
        );
        max_diameter=std::max(
            max_diameter,
            lh+rh
        );
        return 1+std::max(lh,rh);

    }
};
