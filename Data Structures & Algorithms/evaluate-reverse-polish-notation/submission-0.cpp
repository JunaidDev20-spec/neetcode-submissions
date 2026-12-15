class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st ;

        for(int i  = 0 ; i  < tokens.size() ; i++){
           if(tokens[i] != "+" && tokens[i] != "-" &&
               tokens[i] != "*" && tokens[i] != "/"){
                st.push(stoi(tokens[i])) ;

            }
            else{
                int top1 = st.top()  ;
                st.pop() ;

                int top2 = st.top() ;
                st.pop() ;

               int result;

if(tokens[i] == "+") {
    result = top2 + top1;
}
else if(tokens[i] == "-") {
    result = top2 - top1;
}
else if(tokens[i] == "*") {
    result = top2 * top1;
}
else if(tokens[i] == "/") {
    result = top2 / top1;
}

st.push(result);

            } 

        }
        return st.top() ;
    }
};
