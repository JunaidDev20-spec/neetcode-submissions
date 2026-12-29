class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> mp;
        for (int num : stones) {
            mp.push(num) ;
        }

        while (mp.size() > 1) {
            int m1 = mp.top() ;
            mp.pop() ;

            int m2 = mp.top() ;
            mp.pop() ;

            if(m1 != m2){
                mp.push(m1- m2) ;

            }

        }

        return mp.empty() ? 0 :mp.top() ;

    }
};
