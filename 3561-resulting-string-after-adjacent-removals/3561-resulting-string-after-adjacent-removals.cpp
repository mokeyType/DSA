class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (auto c : s) {
            if (st.empty()) {
                st.push(c);
            } else {
                int a = st.top() - 97;
                int b = c - 97;

                if (abs(a - b) == 1 || abs(a - b) == 25) {
                    st.pop();
                } else
                    st.push(c);
            }
        }
        string ans;
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};