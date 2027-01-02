// 1. Approach-I
// A min heap of size N keeps Nth largest element at its root, so if we need Kth largest element, just build a min heap from given array and sremove the root when the size of heap exceeds K since root will contain min value which will definitly be not part of top K largest values. This way root gives Kth largest element after whole array is processed.
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int,vector<int>,greater<int>> pq;

        for(int x:nums){
            pq.push(x);

            if(pq.size()>k) pq.pop();
        }

        return pq.top();
    }
};


// // 2. Approach-II
// class Solution {
// public:
//     int findKthLargest(vector<int>& nums, int k) {
        
//     }
// };