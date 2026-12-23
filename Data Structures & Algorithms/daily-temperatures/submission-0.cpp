class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int>indStack;
        int n=temperatures.size();
        vector<int> result(n);

        for(int i=n-1;i>=0;i--)
        {

            while(!indStack.empty() && temperatures[indStack.top()]<=temperatures[i]){
                indStack.pop();
            }
        
            if(!indStack.empty()){
                result[i]=indStack.top()-i;
            }

            indStack.push(i);
        }
        return result;
    }
};
