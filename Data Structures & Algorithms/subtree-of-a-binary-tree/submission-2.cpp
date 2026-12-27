/**
 * Definition for a binary tree node.
 * struct TreeNode {
 * int val;
 * TreeNode *left;
 * TreeNode *right;
 * TreeNode() : val(0), left(nullptr), right(nullptr) {}
 * TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 * TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 *right(right) {}
 * };
 */

class Solution {
  std::string root_flat;
  std::string sub_root_flat;

 public:
  bool isSubtree(TreeNode* root, TreeNode* subRoot) {
    if (subRoot == nullptr) {
      return true;
    }
    if (root == nullptr) {
      return false;
    }
    bool sach = true;
    bool jhoot = false;
    flatten_tree(root, &sach);
    flatten_tree(subRoot, &jhoot);
    // std::string z_string = root_flat +"^"+ sub_root_flat;

    std::vector<int> z_result = search_z_array(root_flat, sub_root_flat);

    return z_result.size() > 0;
  }

  void flatten_tree(TreeNode* root, bool* is_root) {
    if (root == nullptr) {
      *is_root == true ? root_flat += "?" : sub_root_flat += "?";
      return;
    }
    *is_root == true ? root_flat += "#" + std::to_string(root->val)
                     : sub_root_flat += "#" + std::to_string(root->val);
    if (root != nullptr) {
      flatten_tree(root->left, is_root);
      flatten_tree(root->right, is_root);
    }
  }

  std::vector<int> search_z_array(std::string qs, std::string p) {
    std::string s = p + "^" + qs;
    int n = s.size();
    std::vector<int> z(n, 0);
    int l = 0;
    int r = 0;

    for (int i = 1; i < n; i++) {
      if (i < r) {
        z[i] = std::min(z[i - l], r - i + 1);
      }
      // std::cout << s[i + z[i]] << '$' << n << '\n';
      while ((i + z[i]) < n && s[z[i]] == s[i + z[i]]) {
        z[i]++;
      }

      if (i + z[i] - 1 > r) {
        l = i;
        r = i + z[i] - 1;
      }
    }
    // std::cout<<"s"<<s<<"\n";
    // std::cout<<"p"<<p<<"\n";
    std::vector<int> resp;
    int ps = p.size();
    for (int j = 0; j < n; j++) {
      // std::cout<<z[j]<<"\n";
      if (ps == z[j]) {
        resp.push_back(z[j]);
      }
    }
    return resp;
  }
};
