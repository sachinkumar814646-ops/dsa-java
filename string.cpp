// #include <iostream>
// #include <stack>
// #include <vector>
// using namespace std;

// class Solution {
// public:
//     bool isValid(string s) {
//         stack<char> st;

//         for (char c : s) {
//             if (c == '(' || c == '{' || c == '[') {
//                 st.push(c);
//             } else {
//                 if (st.empty()) return false;

//                 char top = st.top();
//                 st.pop();

//                 if ((c == ')' && top != '(') ||
//                     (c == '}' && top != '{') ||
//                     (c == ']' && top != '[')) {
//                     return false;
//                 }
//             }
//         }

//         return st.empty();
//     }
// };

// int main() {
//     Solution sol;

//     vector<string> testCases = {
//         "()",
//         "()[]{}",
//         "(]",
//         "([)]",
//         "{[]}",
//         "(",
//         ")",
//         "",
//         "((()))",
//         "{[()]}",
//         "{{{{",
//         "([]{})"
//     };

//     for (string s : testCases) {
//         cout << "Input: \"" << s << "\""
//              << " -> Output: "
//              << (sol.isValid(s) ? "true" : "false")
//              << endl;
//     }

//     return 0;
// }




#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);

        int left = 0, ans = 0;

        for (int right = 0; right < s.size(); right++) {
            unsigned char c = s[right];

            if (last[c] >= left)
                left = last[c] + 1;

            last[c] = right;
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};

int main() {
    Solution sol;

    vector<string> testCases = {
        "abcabcbb",
        "bbbbb",
        "pwwkew",
        "",
        "abcdef",
        "abba",
        "dvdf",
        "aab",
        "tmmzuxt"
    };

    for (string s : testCases) {
        cout << "Input: \"" << s << "\""
             << " -> Output: "
             << sol.lengthOfLongestSubstring(s)
             << endl;
    }

    return 0;
}
