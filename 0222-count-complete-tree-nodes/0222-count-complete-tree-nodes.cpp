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

// // 1.Brute
// class Solution {
// public:
//     int countNodes(TreeNode* root) {
//        if(!root) return 0;

//        int leftcnt = countNodes(root->left);
//        int rightcnt = countNodes(root->right);

//        return 1 + leftcnt + rightcnt;
//     }
// };

// 2.Optimal
class Solution {
private:
    int leftheight(TreeNode* root){
        int H = 0;
        while(root){
            root = root->left;
            H++;
        }
        return H;
    }
    int rightheight(TreeNode* root){
        int H2 = 0;
        while(root){
            root = root->right;
            H2++;
        }
        return H2;
    }
public:
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int lh = leftheight(root);
        int rh = rightheight(root);

        if(lh==rh) return (1<<lh) - 1; // Complete BT has 2^h-1 nodes.
        //else
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};