class Solution {
public:
    int alternateDigitSum(int n) {
        int sum=0;
        string res=to_string(n);
        for(int i=0;i<res.size();i++){
            if(i%2==1){
                int s=res[i]-'0';
                sum-=s;
            }else{
                int ss=res[i]-'0';
                sum+=ss;
            }
        }
        return sum;
    }
};