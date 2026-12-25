/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

// // 1.Optimal
// // Start searching both from root, keep going down till both lie on same side of root (say both smaller than current root), The moment we can't tell if both lie on same side or they certainly lie on opposite sides of the root will be the LCA node.
// class Solution {
// public:
//     TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
//         TreeNode* t = root;
//         while(t){
//         if(t->val > p->val && t->val > q->val) t = t->left;
//         else if(t->val < p->val && t->val < q->val) t = t->right;
//         else return t;
//         }

//         return NULL;
//     }
// };

// 2.Brute (Recursive)
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root) return NULL;
        
        if(root->val > p->val && root->val > q->val) return lowestCommonAncestor(root->left,p,q);
        if(root->val < p->val && root->val < q->val) return lowestCommonAncestor(root->right,p,q);

        return root;
    }
};