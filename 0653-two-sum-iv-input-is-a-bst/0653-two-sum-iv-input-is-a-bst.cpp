/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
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

// //2.Better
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
//         int left = 0; int right = n-1;

//         while(left<right){
//             if(arr[left]+arr[right] == k) return true;
//             else if(arr[left]+arr[right] < k) left++;
//             else right--;
//         }

//         return false;
//     }
// };

// // 3.Better-II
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

// 4.Optimal
// We know BST iterator gives sorted inorder when doen left->root->right, we
// will get elements in descending order if we do right->root->left. next()
// gives next ascending element starting from smallest value at leftmost node,
// while before() will similarly start at rightmost node and it will be the
// largest element and will give next just smaller value than the largest
// element and so on. Now take sum of next() and before() if sum<k it means we
// need to inc sum so we take next forward while if sum>k , we take before down.
// TC - O(n), SC - 2*O(H)

// We are using 2 classes here, 1 for problem and 1 for the BST iterator.
class BSTIterator {
    bool reverse = false; // Helps perform next() and before() in same function.
// reverse = false meands next(), true means before().
private:
    void pushALL(TreeNode* root){
        while(root!=NULL) {
            if(!reverse) {
                st.push(root), root=root->left;
                }
            else {
            st.push(root); root=root->right;
            }
        }
    }
public:
stack<TreeNode*> st;
    BSTIterator(TreeNode* root,bool isreverse) {
        reverse = isreverse;
        pushALL(root);
    }
    
    int next(){
        TreeNode* t = st.top();
        st.pop();
        if(!reverse) pushALL(t->right); // If right child exist , push all of its lefts.
        else pushALL(t->left);
        return t->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) return false;
        // objects of BSTIterator class
        BSTIterator l(root,false); // For next()
        BSTIterator r(root,true); // For before()

        int i = l.next();
        int j = r.next(); // r.next() here actually corresponds to r.before();

        while(i<j){
            if(i+j==k) return true;
            else if(i+j < k) i=l.next();
            else j=r.next();
        }
        return false;
    }
};