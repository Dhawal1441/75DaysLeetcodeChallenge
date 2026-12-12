class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> st;

        for (char ch : s) {
            if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')){
                if (ch >= 'A' && ch <= 'Z') {
                    ch = ch + 32;
                }
                st.push_back(ch);
            }
        }

        int n = st.size();
        for (int i = 0; i < n / 2; i++) {
            if (st[i] != st[n - 1 - i]) {
                return false;
            }
        }
        return true;
    }
};