class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> myStack;
        for(int i=0;i<n;i++)
        {
            if(tokens[i]!="+" && tokens[i]!="-" && tokens[i]!="*" && tokens[i]!="/")
            myStack.push(stoi(tokens[i]));
            else
            {
                int a = myStack.top();
                myStack.pop();
                int b=myStack.top();
                myStack.pop();
                if (tokens[i] == "+") {
                    myStack.push(a + b);
                } else if (tokens[i] == "-") {
                    myStack.push(b-a);
                } else if (tokens[i] == "*") {
                    myStack.push(a * b);
                } else if (tokens[i] == "/") {
                    myStack.push(b/ a);
                }

            }
        }
        return myStack.top();
        

    }
};