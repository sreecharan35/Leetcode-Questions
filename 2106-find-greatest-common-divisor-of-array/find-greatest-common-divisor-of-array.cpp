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
    int findGCD(vector<int>& nums) {
        int largest=*max_element(nums.begin(),nums.end());
        int smallest=*min_element(nums.begin(),nums.end());
        int gcd=getGcd(smallest,largest);
        return gcd;
    }
};