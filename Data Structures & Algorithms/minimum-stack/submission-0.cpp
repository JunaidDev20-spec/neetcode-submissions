class MinStack {
public:

    stack<int> main ;
    stack<int> minStack ;

    MinStack() {
  
    }
    
    void push(int val) {

     main.push(val) ;
   if(minStack.empty() || val <= minStack.top()) {
    minStack.push(val);
}
    }
    
    void pop() {
   int poppedValue = main.top() ;
   main.pop() ;


   if(poppedValue == minStack.top()){
    minStack.pop() ;

   }
        
    }
    
    int top() {
       return main.top() ;

    }
    
    int getMin() {
       return minStack.top() ;

    }
};
