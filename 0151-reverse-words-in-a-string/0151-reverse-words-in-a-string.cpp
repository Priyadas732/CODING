class Solution {
public:
    string reverseWords(string s) {
        string res = "";
        string temp = "";
        // O(n)
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] != ' ') {
                // Append in O(1) amortized time instead of prepending
                temp.push_back(s[i]);
            } else if (!temp.empty()) {
                // Reverse the word back to normal order and append to res
                reverse(temp.begin(), temp.end());
                if (!res.empty()) res.push_back(' ');
                res += temp;
                temp.clear();
            }
        }

        // Handle the last remaining word (if s has no leading spaces)
        if (!temp.empty()) {
            reverse(temp.begin(), temp.end());
            if (!res.empty()) res.push_back(' ');
            res += temp;
        }

        return res;
    }
};