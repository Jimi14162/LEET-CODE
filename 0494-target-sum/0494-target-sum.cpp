class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total=accumulate(nums.begin(),nums.end(),0);
        if(abs(target) > total ||  (total + target)%2 != 0)
        {
            return 0;
        }
        int a=(target+total)/2;
        vector<int> v(a+1,0);
        v[0]=1;
        for(auto n : nums)
        {
            for(int j=a;j>=n;--j)
            {
                v[j]+=v[j-n];
            }
        }
        return v[a];
    }
};