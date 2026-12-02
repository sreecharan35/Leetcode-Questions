class Solution {
public:
    string largestNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a,int b){
            return to_string(a)+to_string(b)<to_string(b)+to_string(a);
        });
        if(nums.back()==0) return "0";
        string res="";
        for(int i=nums.size()-1;i>=0;i--){
            string s=to_string(nums[i]);
            res+=s;
        }
        return res;
    }
};