class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        int prefix=0;
        int suffix=0;
        for(int i:nums){
            prefix+=i;
        }
        vector<int>v;
        for(int i=0;i<n;i++){
            suffix+=nums[i];
            v.push_back(abs(prefix-suffix));
            prefix-=nums[i];
        }
        return v;
    }
};