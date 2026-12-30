class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> mp;

        for(int num : nums) {
            mp.push(num);
        }

        for(int i = 1; i < k; i++) {
            mp.pop();
        }

        return mp.top();  
    }
};
