class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size() ;
        vector<vector<double>> arr(n, vector<double>(2)) ;
        for(int i  = 0 ; i  < n   ; i++){
            arr[i][0] = position[i] ;
            arr[i][1] = (double)(target - position[i])/speed[i]   ;
        }

        sort(arr.begin() , arr.end() , [](const vector<double>& a, const vector<double>& b){
            return a[0] >b[0] ; 

        }) ;

        int count = 0  ;
         double prevTime =0  ;
          for(const auto& car: arr){
            if(car[1] > prevTime){
                count++ ;
                prevTime = car[1];

            }
         
          }
          return count ;

    }
};
