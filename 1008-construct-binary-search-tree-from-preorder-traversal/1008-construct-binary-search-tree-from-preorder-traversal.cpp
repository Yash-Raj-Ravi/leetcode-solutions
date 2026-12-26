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

// // 1.Brute (BST contruction through node by node insertion following BST property starting from 1st value(root) of given preorder.)
// class Solution {
// public:
//     TreeNode* bstFromPreorder(vector<int>& preorder) {
//         TreeNode* root = new TreeNode(preorder[0]);
//         for(int i=1;i<preorder.size();i++){
//             TreeNode* t = root;
//             while(true){
//                 if(t->val < preorder[i]){
//                     if(!t->right){
//                         t->right = new TreeNode(preorder[i]);
//                         break;
//                         }
//                     else
//                     t = t->right;
//                 }
//                 else{
//                     if(!t->left) {
//                         t->left = new TreeNode(preorder[i]);
//                         break;
//                         }
//                     else
//                     t = t->left;
//                 }
//         }
//         }
//         return root;
//     }
// };

// 2.Better
// class Solution {
// private:
// TreeNode* buildHelper(vector<int>& preorder,int preStart,int preEnd, vector<int>& inorder,int InStart,int InEnd,map<int,int> &Inorder_mapped){

//     if(preStart>preEnd || InStart>InEnd) return NULL;
    
//     TreeNode* root = new TreeNode(preorder[preStart]);
//     int InRoot_idx = Inorder_mapped[root->val];
//     int nums_Left = InRoot_idx - InStart; // Total Numbers towrads left of root in Inorder.


//     root->left = buildHelper(preorder,preStart+1,preStart+nums_Left,inorder,InStart,InRoot_idx-1,Inorder_mapped);
//     root->right = buildHelper(preorder,preStart+nums_Left+1,preEnd,inorder,InRoot_idx+1,InEnd,Inorder_mapped);

//     return root;
// }
// public:
//     TreeNode* bstFromPreorder(vector<int>& preorder) {
//         vector<int> inorder = preorder;
//         sort(inorder.begin(),inorder.end());

//         map<int,int> Inorder_mapped; // Helps in finding root position in inorder after getting root value at start of preorder.
//         for(int i=0;i<inorder.size();i++){
//             Inorder_mapped[inorder[i]] = i;
//         }
//         TreeNode* root = buildHelper(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,Inorder_mapped);
//         return root;

//     }
// };

// 3.Optimal
// Using Upper bound value and a pointer to traverse the preorder array fully.
// Bound value updates while moving left
class Solution {
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0; // Pointer to traverse array.
        return build(preorder,i,INT_MAX); // Upper bound initialized to INT_MAX.
    }
private:
    TreeNode* build(vector<int>& preorder,int &i,int bound) // i will change so passed by reference.
    {
        if(i==preorder.size() || preorder[i]>bound) return NULL;

        TreeNode* root = new TreeNode(preorder[i++]);
        root->left = build(preorder,i,root->val);
        root->right = build(preorder,i,bound);

        return root;
    }
};