//week15-4.cpp 禣留旅厩策璸礶 binary tree 材2肈
//leecode 111. Minimum Depth of Binary Tree
class Solution {
public:
    int helper(TreeNode* root) {
      //⊿狥﹁
      if(root==nullptr) return 0;
      //オ常⊿狥﹁
      if(root->left==nullptr && root->right==nullptr) return 1;
      //Τ娩Τ狥﹁
      if(root->left==nullptr) return helper(root->right)+1;
      //Τオ娩Τ狥﹁
      if(root->right==nullptr) return helper(root->left)+1;
      //オ常Τ狥﹁
      int left = helper(root->left), right = helper(root->right);
        // オ常ㄧΑ㊣ㄧΑт程糷计 и 1糷
        return min(left, right) + 1;
    }
    int minDepth(TreeNode* root){
        return helper(root);
    }
};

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
