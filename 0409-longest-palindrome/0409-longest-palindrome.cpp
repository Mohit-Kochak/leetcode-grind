
class Solution {
public:
    int longestPalindrome(string s) {

        sort(s.begin(), s.end());

        int temp = 0;
        int i = 0;
        int flag = 0;

        while (i < s.length() - 1) {

            if (s[i] == s[i + 1]) {
                temp += 2;
                i += 2;
            }
            else {
                flag = 1;
                i++;
            }
        }

       
        if (i < s.length()) {
            flag = 1;
        }

        if (flag == 1) {
            temp += 1;
        }

        return temp;
    }
};
