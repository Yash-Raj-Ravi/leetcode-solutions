/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

// Approach-I
// The challenge is we will need to travel towards parent as well so We first find parents of all nodes using BFS. Use a hashmap to store parents of each node.

// From Target- Put it in queue, travel radially outwards(up & down) and inc a dist variable by 1 , Keep a visited map to avoid counting same values in part of a particular distance , the moment dist = k, stop and now simply pop all queue Values in ans array and return.
class Solution {
private:
    void mark_parent(TreeNode* &root, unordered_map<TreeNode*,TreeNode*> &parent_track){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode *current = q.front();
            q.pop();
            if(current->left){
                parent_track[current->left] = current;
                q.push(current->left);
            }
            if(current->right){
                parent_track[current->right] = current;
                q.push(current->right);
            }
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent_track;
        mark_parent(root,parent_track);

        unordered_map<TreeNode*,bool> visited;
        queue<TreeNode*> Q;
        Q.push(target);
        int dist = 0;
        visited[target] = true;
        while(!Q.empty()){

            if(dist++ == k) break;
            int sz = Q.size();

            for(int i=0;i<sz;i++){
            TreeNode *curr = Q.front();
            Q.pop();

            // Radially downward traversal (Left and right childs)
            if(curr->left && !visited[curr->left]){
                visited[curr->left] = true;
                Q.push(curr->left);
            }
            if(curr->right && !visited[curr->right]){
                visited[curr->right] = true;
                Q.push(curr->right);
            }
            // Radially upwards traversal (Towards parent)
            if(parent_track[curr] && !visited[parent_track[curr]]){
                visited[parent_track[curr]] = true;
                Q.push(parent_track[curr]);
            }
            }
        }

        vector<int> ans;
        while(!Q.empty()){
            TreeNode *node = Q.front();
            Q.pop();
            ans.push_back(node->val);
        }
    return ans;
    }
};

// class Solution {
// public:
//     vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
//         vector<int> ans;

//     }
// };