class Solution {
public:
    int sum(int a){
        if(a<10) return a;
        int add=0;
        while(a!=0){
            int lastDigi=a%10;
            add+=lastDigi;
            a/=10;
        }
        return add;
    }
    int differenceOfSum(vector<int>& nums) {
        int n=nums.size();
        int sumOfVec=0;
        for(int i=0;i<n;i++){
            sumOfVec+=nums[i];
        }
        int sumOfNums=0;
        for(int i=0;i<n;i++){
            sumOfNums+=sum(nums[i]);
        }
        cout<<sumOfVec<<endl;
        cout<<sumOfNums<<endl;
        return abs(sumOfVec-sumOfNums);

    }
};