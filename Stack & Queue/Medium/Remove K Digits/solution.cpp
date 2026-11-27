class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        for(int i=0; i<num.size(); i++) {
            while(!st.empty() && k > 0 && st.top() > num[i]) {   //remove bigger digits
                st.pop();
                k--;
            }
            st.push(num[i]);
            
        }
        while(k > 0) {   //Remove remaining k digits
            st.pop();
            k--;
        }
        
        string ans = "";
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        int i = 0;
        while(i < ans.size() && ans[i] == '0') {  //Remove leading zeros
            i++;
        }
        ans = ans.substr(i);
        if(ans.empty()) {
            return "0";
        }
        return ans;
    }
};