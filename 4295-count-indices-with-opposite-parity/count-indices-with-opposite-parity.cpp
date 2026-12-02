class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int n=nums.size();
        vector<int>v(n);
        int even=0;
        int odd=0;
        for(int i=n-1;i>=0;i--){
            if(nums[i]%2==1){
                v[i]=even;
                odd++;
            }else{
                v[i]=odd;
                even++;
            }
        }
        return v;
    }
};