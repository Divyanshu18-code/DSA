class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(int i=0; i<operations.size(); i++) {
            if(operations[i] == "C") {
                st.pop();  // Remove last score
            } else if(operations[i] == "D") {
                st.push(st.top()*2);   // Double last score
            } else if(operations[i] == "+") {
                int a = st.top();  
                st.pop();
                int b = st.top();
                st.push(a);   // Restore previous score
                st.push(a+b);  // Add last two scores
            } else {
                st.push(stoi(operations[i]));  // Add new score
            }
        }
        int sum = 0; 
        while(!st.empty()) {
            sum += st.top();
            st.pop();
        }
        return sum;
    }
};