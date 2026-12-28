class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        int maxi=0;
        int checking=INT_MIN;
        for(auto i:mp){
            if(i.second>checking){
                checking=i.second;
                maxi=i.first;
            }
        }
        return maxi;
    }
};