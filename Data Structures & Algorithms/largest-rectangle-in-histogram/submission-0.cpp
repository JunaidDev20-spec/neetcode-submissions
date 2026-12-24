class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
     stack<int> st ;
     int n = heights.size() ;
     int maxArea =  0 ;

     for(int i  = 0  ; i   < n ; i++){
        while(!st.empty() && heights[st.top()] > heights[i]){
            int index = st.top() ;
            st.pop() ;
           
            int height = heights[index] ;

            int right = i  ;
            int left = st.empty() ? -1 : st.top() ;

            int width = right - left -1; 


            int area = height * width ;

            maxArea = max(maxArea , area) ;



        }

        st.push(i) ;

     }

        while(!st.empty()){
               int index = st.top() ;
            st.pop() ;
           
            int height = heights[index] ;

            int right = n  ;
            int left = st.empty() ? -1 : st.top() ;

            int width = right - left -1; 


            int area = height * width ;

            maxArea = max(maxArea , area) ;

        }


     
     return maxArea ;   
    }
};
