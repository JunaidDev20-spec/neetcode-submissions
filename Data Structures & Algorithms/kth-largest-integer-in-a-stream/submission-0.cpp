class KthLargest {
public:
        priority_queue<int, vector<int>, greater<int>> minheap;
        int p ;


    KthLargest(int k, vector<int>& nums) {
        p = k ;

        for(int num :nums) {
            add(num) ;
        }
    }
    
    int add(int num) {
        if(minheap.size() < p){
            minheap.push(num) ;

        }else if(num > minheap.top()){
              minheap.pop() ;
              minheap.push(num) ;

        }

        return minheap.top() ;

    }
};
