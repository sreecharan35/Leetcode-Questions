class Solution {
public:
    int secondHighest(string s) {
        int secondMaxi=-1;
        int maxi=-1;
        for(char x:s){
            if(isdigit(x)){
                int digi=x-'0';
                if(digi>maxi){
                    secondMaxi=maxi;
                    maxi=digi;
                }else if(digi>secondMaxi and digi<maxi){
                    secondMaxi=digi;
                }
            }
        }
        return secondMaxi;
    }
};