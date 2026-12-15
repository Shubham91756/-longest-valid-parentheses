#include <algorithm>
#include <iostream>
#include <stack>
#include <string>

using namespace std;

// Returns the length of the longest contiguous, well-formed
// parentheses substring.
int longestValidParentheses(const string& s) {
    stack<int> indices;
    indices.push(-1); // Base index before the current valid segment.

    int longest = 0;

    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        if (s[i] == '(') {
            indices.push(i);
        } else {
            indices.pop();

            if (indices.empty()) {
                // An unmatched ')' becomes the new base index.
                indices.push(i);
            } else {
                longest = max(longest, i - indices.top());
            }
        }
    }

    return longest;
}

int main() {
    string s;
    getline(cin, s); // getline also supports an empty input string.

    cout << longestValidParentheses(s) << '\n';
    return 0;
}
