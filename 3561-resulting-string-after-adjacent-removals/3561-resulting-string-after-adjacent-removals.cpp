
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (char c : s) {
            if (!st.empty()) {
                int diff = abs(st.top() - c);

                if (diff == 1 || diff == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(c);
        }

        string ans;

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
