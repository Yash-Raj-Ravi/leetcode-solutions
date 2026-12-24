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
// private:
//     void inorder(TreeNode* root,vector<int> &arr){
//         if(!root) return;
//         inorder(root->left,arr);
//         arr.push_back(root->val);
//         inorder(root->right,arr);
//     }
// public:
//     bool isValidBST(TreeNode* root) {
//         bool valid = true;
//         vector<int> arr;
//         inorder(root,arr);
//         for(int i=1;i<arr.size();i++){
//             if(arr[i]<=arr[i-1]) valid = false;
//         }
//         return valid;
//     }
// };

// 2.Optimal
class Solution {
private:
    void inorder(TreeNode* root,bool &valid,long long &prev){
        if(!root) return;

        inorder(root->left,valid,prev);
        if(root->val<=prev) {
            valid = false;
            return;
            }
        else{
        prev = root->val;
        inorder(root->right,valid,prev);
        }
    }
public:
    bool isValidBST(TreeNode* root) {
        bool valid = true;
        long long prev = LLONG_MIN;
        inorder(root,valid,prev);

        return valid;
    }
};

