class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        vector<int>v;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]%2==1){
                int count=0;
                for(int j=i;j<n;j++){
                    if(nums[j]%2==0){
                        count++;
                    }
                }
                v.push_back(count);
            }else{
                int counter=0;
                for(int j=i;j<n;j++){
                    if(nums[j]%2==1){
                        counter++;
                    }
                }
                v.push_back(counter);
            }
        }
        return v;
    }
};