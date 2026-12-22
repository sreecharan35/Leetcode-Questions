class Solution {
public:
    int getGcd(int a,int b){
        while(b!=0){
            int temp=a%b;
            a=b;
            b=temp;
        }
        return a;
    }
    int subarrayLCM(vector<int>& nums, int k) {
        int count=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int lcm=nums[i];
            for(int j=i;j<n;j++){
                int a=lcm;
                int b=nums[j];
                int gcd=getGcd(a,b);
                lcm=(1LL*(lcm/gcd)*b)%1000000007;
                if(lcm==k) count++;
            }
        }
        return count;
    }
};