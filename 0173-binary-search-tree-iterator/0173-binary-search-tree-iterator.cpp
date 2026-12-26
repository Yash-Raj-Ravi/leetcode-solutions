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

// 1.Naive approach (Space - O(n))
// class BSTIterator {
// private:
//     void inorder(TreeNode* root,vector<int> &arr){
//         if(!root) return;
//         inorder(root->left,arr);
//         arr.push_back(root->val);
//         inorder(root->right,arr);
//     }

// public:
//  vector<int> arr;
//     BSTIterator(TreeNode* root) {
//         inorder(root,arr);
//     }
//     int i=0;
//     int next() {
//         return arr[i++];
//     }
    
//     bool hasNext() {
//         return i<arr.size();
//     }
// };

// 2.Stack based approach (space - O(H))
// Start from root, insert its val in stack and keep going left and insert in stack till all lefts of that node covered, next will be stack top, pop it once called for next. when popping, if the popped element has a right , then insert that right in stack and again travers all its left and put in stack.
//has next will be false only when stack is empty.
class BSTIterator {
private:
    void pushALL(TreeNode* root){
        while(root!=NULL) {
            st.push(root), root=root->left;
        }
    }
public:
stack<TreeNode*> st;
    BSTIterator(TreeNode* root) {
        pushALL(root);
    }
    
    int next() {
        TreeNode* t = st.top();
        st.pop();
        pushALL(t->right);
        return t->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */