class Solution {
public:
    vector<long long> sumOfThree(long long num) {
        // vector<long long>v;
        // for(long long i=2;i<=(int)(num/2);i++){
        //     if((i-2)+(i-1)+i == num){
        //         v.push_back(i-2);
        //         v.push_back(i-1);
        //         v.push_back(i);
        //         break;
        //     }
        // }
        // return v;
        if(num%3!=0){
            return {};
        }
        long long x=num/3;
        return {x-1,x,x+1};
    }
};