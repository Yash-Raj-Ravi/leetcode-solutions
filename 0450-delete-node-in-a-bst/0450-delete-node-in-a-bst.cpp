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

// Search for the key node in tree if absent then simply return root as is, else if the key node has only 1 child then simply attach the the node before key node to that 1 child but in case key node has both left and right child then Either - Attach the node before key node to left child of key node and attach right of  rightmost node of left child subtree to the right of key node. OR - Attach the node before key node to right child of key node and attach leftmost node of right child subtree to the left of key node.
class Solution {
private:
    TreeNode* helper(TreeNode* node){
        TreeNode *left = node->left;
        TreeNode *right = node->right;
        if(left==NULL) { delete node; return right; }
        if(right==NULL) { delete node; return left; }

        TreeNode* Rightmost = findrightmost(left);
        Rightmost->right = right;
        delete node;
        return left;
    }
    TreeNode* findrightmost(TreeNode* leftchild){
        if(leftchild->right==NULL) return leftchild;
        return findrightmost(leftchild->right);
    }
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return NULL;

        TreeNode* t = root;
        if(root->val == key) return helper(root);
        while(t){
            if(t->val > key) {
                if(t->left && t->left->val == key) {
                    t->left = helper(t->left);
                    break;
                    }
                    else t = t->left;
        }
       else{
            if(t->right && t->right->val == key) {
                    t->right = helper(t->right);
                    break;
                    }
                    else t = t->right;
        }
        }
    return root;
    }
};


// class Solution {
// public:
//     TreeNode* deleteNode(TreeNode* root, int key) {
        
//     }
// };