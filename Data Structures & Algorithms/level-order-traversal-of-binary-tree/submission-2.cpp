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
    vector<vector<int>> levelOrder(
        TreeNode* root
    ) {
     std::deque<TreeNode*> q;
     std::vector<std:: vector<int>> l;
     if(root==nullptr){
        //l.push_back({});
        return l;
     }

     q.push_back(root);

     while(q.size()!=0){
        std::vector<int> h;
        int cs=q.size();
        for(
            int i=0;
            i<cs;
            i++
        ){
         TreeNode* n= q.front();
         h.push_back(n->val);
         q.pop_front();
         if(n->left!=nullptr){
          q.push_back(n->left);
         }
         if(n->right!=nullptr){
          q.push_back(n->right);
         }
        }
        l.push_back(h);
     }
     return l;

    }
};
