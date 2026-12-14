class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int> st;
        int a =0;
        for(int i=0;i<num.length();i++){
            int current = num[i] - '0';
        while (!st.empty() && a < k && st.top() > current) {  
                  st.pop();
                a++;
            } 

            st.push(current);
        }

        while (!st.empty() && a < k) {
            st.pop();
            a++;
        }

        string res = "";
        while (!st.empty()) {
            res += to_string(st.top());
            st.pop();
        }
        reverse(res.begin(), res.end());

        int start = 0;
        while (start < res.size() && res[start] == '0') {
            start++;
        }
        res = res.substr(start);

        return res.empty() ? "0" : res;
    }
};