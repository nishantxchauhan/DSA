class Solution {
public:
    vector<vector<int>> res;
    vector<int> vec;
    int sum=0;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target,int idx=0) {
        if( sum==target){
            res.push_back(vec);
            return res;
        }
        if(sum>target || idx==candidates.size()){
            return res;
        }

        combinationSum(candidates,target,idx+1);
        vec.push_back(candidates[idx]);
        sum+=candidates[idx];
        combinationSum(candidates,target,idx);
        vec.pop_back();
        sum-=candidates[idx];
         return res;

    }
};