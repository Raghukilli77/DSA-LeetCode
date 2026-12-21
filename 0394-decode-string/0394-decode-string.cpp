
class Solution {
public:
    string decodeString(string s) {
        stack<int> numst;
        stack<char> cst;

        int num = 0;

        for (int i = 0; i < s.length(); i++) {

            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            else if (s[i] == '[') {
                numst.push(num);
                num = 0;
                cst.push('[');
            }

            else if (s[i] == ']') {
                string x = "";

                while (cst.top() != '[') {
                    x += cst.top();
                    cst.pop();
                }

                cst.pop(); // Remove '['

                reverse(x.begin(), x.end());

                int k = numst.top();
                numst.pop();

                string temp = "";

                for (int j = 0; j < k; j++) {
                    temp += x;
                }

                for (char ch : temp) {
                    cst.push(ch);
                }
            }

            else {
                cst.push(s[i]);
            }
        }

        string ans = "";

        while (!cst.empty()) {
            ans += cst.top();
            cst.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
