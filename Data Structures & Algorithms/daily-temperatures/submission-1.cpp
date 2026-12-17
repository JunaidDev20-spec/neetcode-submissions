class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperature) {
        int n = temperature.size() ;
        stack<int> help ;
        vector<int> result(n , 0);

        for(int i = n-1 ; i >= 0 ; i-- ){
            while(!help.empty() && temperature[i] >= temperature[help.top()] ){
                help.pop() ;

            }

            if(!help.empty()){
                result[i] = help.top() - i ;

            }

            help.push(i) ;

        }

        return result ;

    }
};
