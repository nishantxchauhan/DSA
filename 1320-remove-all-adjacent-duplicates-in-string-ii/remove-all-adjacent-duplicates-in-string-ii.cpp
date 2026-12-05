class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char, int>> st;

        for (char c : s) {
            if (!st.empty() && st.top().first == c) {
                int nextCount = st.top().second + 1;
                if (nextCount == k) {
                    for (int j = 0; j < k - 1; j++) {
                        st.pop();
                    }
                } else {
                    st.push({c, nextCount});
                }
            } else {
                st.push({c, 1});
            }
        }

        string ans;
        while (!st.empty()) {
            ans.push_back(st.top().first);
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};