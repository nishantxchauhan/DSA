class Solution {
public:
unordered_map<char,string> map;
Solution(){
    map['2']="abc";
 map['3']="def";
map['4']="ghi";
map['5']="jkl";
map['6']="mno";
map['7']="pqrs";
map['8']="tuv";
map['9']="wxyz";
}
vector<string> vec;
string str;
    vector<string> letterCombinations(string digits, int idx=0) {
        if(idx==digits.size()){
            vec.push_back(str);
            return vec;
        }
        string option =map[digits[idx]];
        for(int i=0 ;i<option.size();i++){
            str.push_back(option[i]);
            letterCombinations(digits,idx+1);
            str.pop_back();
        }
        return vec;
    }
};