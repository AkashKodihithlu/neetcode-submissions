class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int num1=0;
        int num2=0;
        stack<int> myStack;
        int newnum=0;
        for(auto i:tokens)
        {
            if(i!="+" && i!="-" && i!="/" && i!="*")
            {
                int number=stoi(i);
                myStack.push(number);
            }
            else if(i=="+")
            {
               num1=myStack.top();
               myStack.pop();
               num2=myStack.top();
               myStack.pop();
               newnum=num1+num2;
               myStack.push(newnum);
            }
            else if(i=="-")
            {
               num1=myStack.top();
               myStack.pop();
               num2=myStack.top();
               myStack.pop();
               newnum=num2-num1;
               myStack.push(newnum);
            }
            else if(i=="*")
            {
               num1=myStack.top();
               myStack.pop();
               num2=myStack.top();
               myStack.pop();
               newnum=num1*num2;
               myStack.push(newnum);
            }
             else if(i=="/")
            {
               num1=myStack.top();
               myStack.pop();
               num2=myStack.top();
               myStack.pop();
               newnum=num2/num1;
               myStack.push(newnum);
            }
        }
        return myStack.top();
    }
};