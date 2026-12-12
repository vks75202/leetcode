class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(),nums.end());
            int i=2;
            int ans=1;
        while(i<=nums[nums.size()-1])
        {
            if(nums[0]%i==0 && nums[nums.size()-1]%i==0)
            ans=max(ans,i);
            i++;
        }
        return ans;
    }
};