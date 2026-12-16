class Solution {
public:
    string removeDuplicates(string s) {
        stack<int>st;
        st.push(s[0]);
        for(int i=1;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            else if(s[i]==st.top()){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        string res;
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};