#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();

                if (st.empty()) {
                    st.push(i);
                } else {
                    ans = max(ans, i - st.top());
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    int t;
    cout << "Enter number of test cases: ";
    cin >> t;

    while (t--) {
        string s;
        cout << "Enter parentheses string: ";
        cin >> s;

        cout << "Length of longest valid parentheses substring = "
             << obj.longestValidParentheses(s) << endl;
    }

    return 0;
}
