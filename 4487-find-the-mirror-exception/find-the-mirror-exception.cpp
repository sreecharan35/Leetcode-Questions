class Solution {
public:
    int reverseDigit(int res){
        int result=0;
        while(res!=0){
            int s=res%10;
            result=result*10+s;
            res/=10;
        }
        return result;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        for(int i:s){
            int rev=reverseDigit(i);
            if(s.find(rev)==s.end()){
                return i;
            }
        }
        return -1;
    }
};