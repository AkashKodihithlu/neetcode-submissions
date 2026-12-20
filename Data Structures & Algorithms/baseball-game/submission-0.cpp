#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for (int i = 0; i < operations.size(); i++) {

            if (operations[i] != "+" && operations[i] != "D" && operations[i] != "C") {
                st.push(stoi(operations[i]));
            }
            else {
                switch (operations[i][0]) {

                    case '+': {
                        int a = st.top();
                        st.pop();

                        int b = st.top();
                        st.pop();

                        st.push(b);
                        st.push(a);
                        st.push(a + b);
                        break;
                    }

                    case 'D': {
                        int a = st.top();
                        st.push(a * 2);
                        break;
                    }

                    case 'C': {
                        st.pop();
                        break;
                    }
                }
            }
        }

        int sum = 0;

        while (!st.empty()) {
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};