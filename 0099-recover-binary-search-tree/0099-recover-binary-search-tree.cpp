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

// // 1.Brute (space - O(n))
// class Solution {
// private:
//     void inorder(TreeNode* root,vector<int> &arr){
//         if(!root) return;
//         inorder(root->left,arr);
//         arr.push_back(root->val);
//         inorder(root->right,arr);
//     }
//     void inorderCheck(TreeNode* root,vector<int> &arr,int &i){
//         if(!root) return;
//         inorderCheck(root->left,arr,i);
//         if(root->val!=arr[i]) {
//             root->val = arr[i];
//         }
//         i++;
//         inorderCheck(root->right,arr,i);
//     }
// public:
//     void recoverTree(TreeNode* root) {
//         vector<int> arr;
//         inorder(root,arr);
//         sort(arr.begin(),arr.end()); // Sorting is required since it is not sorted due to swapped nodes.
//         int i = 0;
//         inorderCheck(root,arr,i);
//     }
// };

// 2.Optimal(Time - O(n), space - O(1) considerig Morris traversal)
// case 1: Non-adjacent nodes are swapped:- ex- 3,25,7,8,10,15,20,5.
// Store 1st violation pair which is 25 and 7 and the 2nd violatd node which is 5.
// Then swap prev of 1st violation(25) with 2nd violation value (5).

// case 2: Adjacent nodes are swapped:ex- 3,5,8,7,10,15,20,25.
// In this case we won't find 2nd violation so simply swap the 1st violation pair values.

class Solution {
private:
    TreeNode* prev, *first, *middle, *second;
    void inorder(TreeNode* root){
        if(!root) return;
        inorder(root->left);
        
        if(prev && root->val < prev->val){
            if(first==NULL){
            first = prev; middle = root;
            }
            else
            {
                second = root;
            }
        }
        prev = root;
    
        inorder(root->right);
    }
public:
    void recoverTree(TreeNode* root) {
        first = middle = second= NULL;
        prev = new TreeNode(INT_MIN);
        inorder(root);

        if(second) swap(first->val,second->val);
        else swap(first->val,middle->val);
    }
};