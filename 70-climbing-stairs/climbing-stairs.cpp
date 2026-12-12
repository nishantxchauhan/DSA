class Solution {
public:
 int num=0;
    vector<int> vec=vector<int>(45,-1);
    int climbStairs(int n,int idx=0) {
        if(idx==n){
            return 1;
        }
        if(idx>n){
            return 0;
        }
        if(vec[idx]!=-1){
            return vec[idx];
        }
        int one =climbStairs(n, idx+1);
        int two = climbStairs(n, idx+2);
        vec[idx]=one+two;
        return one+two;
    }
};