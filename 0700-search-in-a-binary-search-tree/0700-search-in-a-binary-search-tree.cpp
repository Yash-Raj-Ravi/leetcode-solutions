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

 // //1.Brute (Recursive stack space based )
class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(!root) return NULL;
        if(root->val==val) return root;
        if(val < root->val) return searchBST(root->left,val);
        return searchBST(root->right,val);
      
    }
};

// //2.Optimal(O(1) space)
// class Solution {
// public:
//     TreeNode* searchBST(TreeNode* root, int val) {
//         TreeNode* node = root;
//         while(node && node->val!=val){
//             if(node->val < val){
//                 node = node->right;
//             }
//             else if(node->val > val){
//                 node = node->left;
//             }
//         }
//     return node;
//     }
// };