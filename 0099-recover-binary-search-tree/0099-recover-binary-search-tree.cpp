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
private:
    void inorder(TreeNode* root,vector<int> &arr){
        if(!root) return;
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
    void inorderCheck(TreeNode* root,vector<int> &arr,int &i){
        if(!root) return;
        inorderCheck(root->left,arr,i);
        if(root->val!=arr[i]) {
            root->val = arr[i];
        }
        i++;
        inorderCheck(root->right,arr,i);
    }
public:
    void recoverTree(TreeNode* root) {
        vector<int> arr;
        inorder(root,arr);
        sort(arr.begin(),arr.end()); // Sorting is required since it is not sorted due to swapped nodes.
        int i = 0;
        inorderCheck(root,arr,i);
    }
};


// class Solution {
// public:
//     void recoverTree(TreeNode* root) {
        
//     }
// };