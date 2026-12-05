class Solution {
public:
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int larPrime=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(isPrime(nums[i][i])){
                larPrime=max(larPrime,nums[i][i]);
            }
            if(isPrime(nums[i][nums.size()-i-1])){
                larPrime=max(larPrime,nums[i][nums.size()-i-1]);
            }
        }
        return  larPrime==INT_MIN ? 0: larPrime;
    }
};