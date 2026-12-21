class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int a = 0, b = 0;
        bool flag = false;
        for(int i=0;i<tokens.size();i++){
            if(st.size()>1){
                b = st.top();
                st.pop();
                a = st.top();
                st.pop();
            }
            if(tokens[i]=="+"){
                st.push(a+b);
            }
            else if(tokens[i]=="-"){
                st.push(a-b);
            }
            else if(tokens[i]=="*"){
                st.push(a*b);
            }
            else if(tokens[i]=="/"){
                st.push(a/b);
            }
            else{
                st.push(a);
                st.push(b);
                st.push(stoi(tokens[i]));
            }
            // cout<<a<<' '<<b<<' '<<st.top()<<'\n';
        }
        return st.top();
    }
};
