class Solution {
public:
    int toString(int s){
        int count=0;
        while(s!=0){
            count++;
            s=s/10;
        }
        return count;
    }
    int findNumbers(vector<int>& nums) {
        int counter=0;
        for(int i:nums){
            int s=toString(i);
            if(s%2==0){
                counter++;
            }
        }
        return counter;
    }
};