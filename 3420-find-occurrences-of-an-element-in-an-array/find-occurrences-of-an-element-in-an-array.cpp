class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        vector<int>indexes;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==x){
                indexes.push_back(i);
            }
        }
        for(int i:queries){
            if(i>indexes.size()){
                ans.push_back(-1);
            }else{
                ans.push_back(indexes[i-1]);
            }
        }
        return ans;
    }
};