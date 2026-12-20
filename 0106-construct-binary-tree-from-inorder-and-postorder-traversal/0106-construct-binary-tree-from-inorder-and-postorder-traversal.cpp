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
    TreeNode* BuildHelper(vector<int>& inorder,int inStart,int inEnd ,vector<int>& postorder, int postStart, int postEnd,map<int,int> &Inorder_Mapped){

        if(inStart>inEnd || postStart>postEnd) return NULL;

        TreeNode *root = new TreeNode(postorder[postEnd]);
        int inRoot_idx = Inorder_Mapped[root->val];
        int numsLeft = inRoot_idx - inStart;

        root->left = BuildHelper(inorder,inStart,inRoot_idx-1,postorder,postStart,postStart+numsLeft-1,Inorder_Mapped);
        root->right = BuildHelper(inorder,inRoot_idx+1,inEnd,postorder,postStart+numsLeft,postEnd-1,Inorder_Mapped);

        return root;

    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int> Inorder_Mapped;
        for(int i=0;i<inorder.size();i++){
            Inorder_Mapped[inorder[i]] = i;
        }
        TreeNode* root = BuildHelper(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1,Inorder_Mapped);

        return root;
    }
};