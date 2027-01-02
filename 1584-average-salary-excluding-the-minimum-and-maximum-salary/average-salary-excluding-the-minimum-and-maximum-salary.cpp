class Solution {
public:
    double average(vector<int>& salary) {
        int maxi=*max_element(salary.begin(),salary.end());
        int mini=*min_element(salary.begin(),salary.end());
        int n=salary.size()-2;
        int sum=0;
        for(int i:salary){
            if(i!=maxi and i!=mini){
                sum+=i;
            }
        }
        return (double)sum/n;
    }
};