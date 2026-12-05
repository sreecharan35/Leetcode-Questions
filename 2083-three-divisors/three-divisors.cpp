class Solution {
public:
    bool isThree(int n) {
        int res=2;
        for(int i=2;i<n;i++){
            if(n%i==0){
                res++;
            }
        }
        return res==3;
    }
};