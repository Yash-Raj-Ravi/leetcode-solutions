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

// // 1.Recursive
// class Solution {
// private:
//     void inorder(TreeNode* root,vector<int> &ans)
//     {
//         if(root==NULL) return;

//         inorder(root->left,ans);
//         ans.push_back(root->val);
//         inorder(root->right,ans);
//     }
// public:
//     vector<int> inorderTraversal(TreeNode* root) {
//         vector<int> ans;

//         inorder(root,ans);

//         return ans;
//     }
// };

// // 2.Iterative
// class Solution {
// public:
//     vector<int> inorderTraversal(TreeNode* root) {
//         vector<int> ans;
//         stack<TreeNode*> st;

//         while(root!=NULL || !st.empty()){
//             if(root!=NULL){
//                 st.push(root);
//                 root = root->left;
//             }       
//             else{
//                 root = st.top();
//                 st.pop();
//                 ans.push_back(root->val);
//                 root = root->right;
//             }
//         }
//         return ans;
//     }
// };

// 3.Morris (O(1) space traversal)
// It utilizes Threaded binary tree to achive this in constant space.
// Rightmost node of left subtree is connected to the root through thread then left of root is explored, after left is explored fully, it gets back to the root through thread and removes thread then goes right and explores right subtree.
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
       vector<int> inorder;
       TreeNode* temp = root;
       while(temp){
        if(!temp->left){
            inorder.push_back(temp->val);
            temp = temp->right;
        }
        else{
            TreeNode* curr = temp->left;
            while(curr->right && curr->right != temp) // go to rightmost node of left subtree
            {
                curr = curr->right;
            }

            if(curr->right==NULL) // No thread
            {
                curr->right = temp; // Creating thread.
                temp = temp->left;
            }
            else // Thread exist
            {
                // Remove thread and move right
                curr->right = nullptr;
                inorder.push_back(temp->val);
                temp = temp->right;
            }
        }
       }
       return inorder;
    }
};