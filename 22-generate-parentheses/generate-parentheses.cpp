class Solution {
public:
    vector<string> vec;
    string s="";
    vector<string> generateParenthesis(int n,int close=0,int open=0) {
        if(open==n && close==n){
          vec.push_back(s);
          return vec;
        }
        if(close<open){
            s.push_back(')');
            generateParenthesis(n,close+1,open);
            s.pop_back();
        }
        if(open<n){
            s.push_back('(');
            generateParenthesis(n,close,open+1);
            s.pop_back();
        }
        return vec;
    }
};