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

// 1.Brute
// class Solution {
// private:
//     void inorder(TreeNode* root,vector<int> &arr){
//         if(!root) return;

//         inorder(root->left,arr);
//         arr.push_back(root->val);
//         inorder(root->right,arr);
//     }
// public:
//     bool findTarget(TreeNode* root, int k) {
//         vector<int> arr;
//         inorder(root,arr);
//         int n = arr.size();
//         bool exist = false;
//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 if((arr[i]+arr[j]) == k) {
//                     exist = true;
//                     break;
//                     }
//             }
//         }
//         return exist;
//     }
// };

//2.Better
class Solution {
private:
    void inorder(TreeNode* root,vector<int> &arr){
        if(!root) return;

        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
public:
    bool findTarget(TreeNode* root, int k) {
        vector<int> arr;
        inorder(root,arr);
        int n = arr.size();
        int left = 0; int right = n-1;

        while(left<right){
            if(arr[left]+arr[right] == k) return true;
            else if(arr[left]+arr[right] < k) left++;
            else right--;
        }

        return false;
    }
};

// // 2.Optimal
// class Solution {
// private:
//     void inorder(TreeNode* root,vector<int> &arr){
//         if(!root) return;

//         inorder(root->left,arr);
//         arr.push_back(root->val);
//         inorder(root->right,arr);
//     }
// public:
//     bool findTarget(TreeNode* root, int k) {
//         unordered_map<int,int> mp;
//         vector<int> arr;
//         inorder(root,arr);
//         int n = arr.size();

//         for(int i=0;i<n;i++){
//             int complement = k - arr[i];
//             if(mp.find(complement)!=mp.end()){
//                 return true;
//             }
//             mp[arr[i]] = i;
//         }
//     return false;
//     }
// };