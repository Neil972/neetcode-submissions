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
    vector<int> rightSideView(
        TreeNode* root
    ) {
        std::vector<int> resp;
        std::deque<
         TreeNode*
        > tree_list;

        if(root==nullptr){
            return resp;
        }

        tree_list.push_back(root);

        while(tree_list.size()>0){
            int size =
             tree_list.size();
          for(
            int i=0;
            i<size;
            i++
          ){
            TreeNode* top 
             = tree_list.front();

             if(i==0){
                resp
                 .push_back(
                    top->val
                 );
             }
            tree_list.pop_front();
            if(
                top->right
                !=nullptr
            ){
             tree_list.push_back(
                top->right
             );
            }
            if(
                top->left
                !=nullptr
            ){
             tree_list.push_back(
                top->left
             );
            }
          }
        }
        return resp;
    }
};
