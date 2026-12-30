class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int ,pair<int ,int>>> mp ;
        vector<vector<int>> ans ;

        for(int i = 0 ; i  < points.size() ; i++) {
            int x = points[i][0];
            int y = points[i][1];

            int dist = x * x + y * y;

            mp.push({dist, {x, y}});
           
          
        }
         while(mp.size() > k){
            mp.pop() ;

           }
       

            while(mp.size()> 0){
        
        int x =  mp.top().second.first ;
        int y = mp.top().second.second ;

        ans.push_back({x, y}) ;
        mp.pop();
            }

            return ans ;

    }
};
