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

// We are not supposed to build LL node by node rather rearrange the given Binary tree to obtain the LL.
// Approach-I (Recursive)
class Solution {
    TreeNode* prev = NULL;
public:
    void flatten(TreeNode* root) {
    
        if(root==NULL) return;
        // Follow right->left->root
        flatten(root->right);
        flatten(root->left);

        root->right = prev; // Rearranging
        root->left = NULL;
        prev = root;

    }
};


// class Solution {
// public:
//     void flatten(TreeNode* root) {
        
//     }
// };