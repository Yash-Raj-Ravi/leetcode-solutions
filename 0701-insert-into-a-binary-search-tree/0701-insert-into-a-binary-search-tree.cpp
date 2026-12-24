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

// 1.Optimal
// class Solution {
// public:
//     TreeNode* insertIntoBST(TreeNode* root, int val) {
//         TreeNode * node = new TreeNode(val);
//         if(!root) return node;

//         TreeNode* t = root;
//         TreeNode* p = NULL;
//         while(t!=NULL){
//             if(t->val < val){
//                 p = t;
//                 t = t->right;
//             }
//             else {
//                 p = t;
//                 t = t->left;
//                 }
//         }
        
//         if(val > p->val) p->right = node;
//         else p->left = node;

//         return root;
//     }
// };

// 2.Brute
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode *node = new TreeNode(val);
        if(!root) return node;
        
        if(root->val < val) root->right = insertIntoBST(root->right,val);
        else root->left = insertIntoBST(root->left,val);

        return root;

    }
};