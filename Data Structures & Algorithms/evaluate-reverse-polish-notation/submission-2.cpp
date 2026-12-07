class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        string s ="";
        for (string s : tokens) {
            if (s == "+" || s == "-" || s == "*" || s == "/") {
                int curr = st.top();
                st.pop();

                int prev = st.top();
                st.pop();

                if (s == "+") {
                    st.push(prev + curr);
                }
                else if (s == "-") {
                    st.push(prev - curr);
                }
                else if (s == "*") {
                    st.push(prev * curr);
                }
                else {
                    st.push(prev / curr);
                }
            }
            else {
                st.push(stoi(s));
            }
        }

        return st.top();
    }
};
