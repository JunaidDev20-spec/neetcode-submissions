class Solution {
public:
   int findmax(vector<int>& piles){
    int high = 0;
    for(int i = 0 ; i < piles.size() ; i++){
        high = max(piles[i], high );
    }
    return high;

   }

   int calculatetotal( vector<int>& piles , int mid ){
     int total = 0 ;
     for(int i = 0 ; i < piles.size(); i++){
        total += ceil((double)piles[i ]/ (double)mid ) ;
     }
     return total ;
   }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low =1, high= findmax(piles);
        while(low< high){
            int mid = (low + high) / 2  ;
                    
        int totalhours = calculatetotal( piles,mid) ;

        if(totalhours <= h){
            high = mid  ;
        }else{
            low = mid + 1 ;
        }
        }
       return low ;

    }
};
