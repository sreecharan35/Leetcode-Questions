class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        int res=-1;
        for(auto i:mp){
            if(i.second>=2){
                res=i.first;
            }
        }
        return res;
    }
};