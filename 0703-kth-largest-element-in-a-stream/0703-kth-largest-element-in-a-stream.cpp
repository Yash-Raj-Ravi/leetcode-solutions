// // 1.Brute
// class KthLargest {
// private:
//     vector<int> arr;
//     int v;
// public:
//     KthLargest(int k, vector<int>& nums) {
//         arr = nums;
//         v = k;
//     }

//     int add(int val) {
//         arr.push_back(val);
//         vector<int> a = arr;
//         sort(a.begin(),a.end(),greater<int>());

//         return a[v-1];
//     }
// };

class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> pq;
    int v;

public:
    KthLargest(int k, vector<int>& nums) {
        v = k;
        for (int x : nums) {
            pq.push(x);

            if (pq.size() > v) pq.pop();
        }
    }

    int add(int val) {
        pq.push(val);
        if (pq.size() > v) pq.pop();
        return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */