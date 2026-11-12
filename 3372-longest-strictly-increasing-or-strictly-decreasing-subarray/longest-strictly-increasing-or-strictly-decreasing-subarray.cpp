class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n=nums.size();
        int mx=0,mn=0;
        int cnt=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i-1]<nums[i])
            {
                cnt++;
                mx=max(mx,cnt);
            }
            else
            cnt=1;
        }
        cnt=1;
           for(int i=1;i<n;i++)
        {
            if(nums[i-1]>nums[i])
            {
                cnt++;
                mn=max(mn,cnt);
            }
            else
            cnt=1;
        }
        int ans=max(mn,mx);
        if(ans==0)
        return 1;
        return ans;
    }
};