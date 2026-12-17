class Solution {
public:
    bool isValid(string s) {
        if (s.length() == 1) {
            return false;
        }
        int i;
        stack<char> stk;
        stk.push('N');

        i = 0;
        while (i < s.length()) {
            if (s[i] == '(') {

                stk.push('(');

            } else if (s[i] == '{') {

                stk.push('{');

            } else if (s[i] == '[') {

                stk.push('[');
            }

           else if (s[i] == ')') {

                if (stk.top() == '(') {
                    stk.pop();
                } else {
                    return false;
                }

            } else if (s[i] == '}') {

                if (stk.top() == '{') {
                    stk.pop();
                } else {
                    return false;
                }

            } else if (s[i] == ']') {

                if (stk.top() == '[') {
                    stk.pop();
                } else {
                    return false;
                }
            }

            i++;
        }

        if (stk.top() == 'N') {
            return true;
        } else {
            return false;
        }
    }
};