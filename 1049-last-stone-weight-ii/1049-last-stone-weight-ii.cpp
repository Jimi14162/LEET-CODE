class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int total=accumulate(stones.begin(),stones.end(),0);
        int target=total/2;
        vector<bool>check(target+1,false);
        check[0]=true;
        for(auto n : stones)
        {
            for(int j=target ; j>=n;j--)
            {
                if(check[j-n])
                {
                    check[j]=true;
                }
            }
        }
        for(int i=target;i>=0;i--)
        {
            if(check[i])
                return total-2*i;
        }
        return 0;
    }
};