class Solution {
public:
    bool isPalindrome(string s) {

        string clean = "";

        for(char c : s){
            if(isalnum(c)){
                clean += tolower(c);
            }
        }

        stack<char> st;

        for(char c : clean){
            st.push(c);
        }

        for(char c : clean){
            if(c != st.top()){
                return false;
            }
            st.pop();
        }

        return true;
    }
};