class Solution {
public:
    void sol(int target,int i,vector<vector<int>> & ans,vector<int>&num,vector<int>& can)
        {
            if(target == 0)
            {
                ans.push_back(num);
                return;
            }
            if(i >= can.size())
            {
                return;
            }
            for(int j=i;j<can.size();j++)
            {
                if(j>i && can[j-1]==can[j])
                    continue;
                if(target < can[j])
                    break;
                num.push_back(can[j]);
                sol(target-can[j],j+1,ans,num,can);
                num.pop_back();
            }
        }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int>num;
        sol(target,0,ans,num,candidates);

        return ans;
    }
};