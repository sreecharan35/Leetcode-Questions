class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        int prefix=0;
        int suffix=0;
        for(int i=0;i<n;i++){
            suffix+=nums[i];
        }
        vector<int>v;
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            v.push_back(abs(suffix-prefix));
            suffix-=nums[i];
        }
        return v;
    }
};