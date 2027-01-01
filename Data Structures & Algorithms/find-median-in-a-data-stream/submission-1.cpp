class MedianFinder {
public:
    MedianFinder() {
        
    }  
          priority_queue<int> mxp ;
        priority_queue<int , vector<int> , greater<int> > mnp ;
    
    void addNum(int num) {


        mxp.push(num) ;
        mnp.push(mxp.top()) ;
        mxp.pop() ;

        if(mxp.size() < mnp.size()){
            mxp.push(mnp.top()) ;
            mnp.pop() ;

        }

    }
    
    double findMedian() {
    if(mxp.size() > mnp.size()){
             return mxp.top() ;

    }
     return (mxp.top() + mnp.top()) / 2.0 ;    
    }
};
