class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char ch : s){
            if(ch == '(' || ch == '{' || ch =='[') st.push(ch);
            else{
                if (st.empty()) return false;       // closing with nothing to match

                char top = st.top();
                if ((ch == ')' && top == '(') ||
                    (ch == '}' && top == '{') ||
                    (ch == ']' && top == '[')) {
                    st.pop();                       // matched pair
                } else {
                    return false;                   // wrong type
                }
            }
        }
        return st.empty();
    }
};