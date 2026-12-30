class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        priority_queue<int, vector<int>, greater<int>> mp ;

        for(int num : nums){
            mp.push(num) ;

        }
        while(mp.size() >k){
            mp.pop() ;

        }

        int kth = mp.top() ;
        return kth ;
    }
};
