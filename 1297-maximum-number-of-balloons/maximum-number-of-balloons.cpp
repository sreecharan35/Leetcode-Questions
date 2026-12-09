class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string res="ballon";
        unordered_map<char,int>mp;
        for(char i:text){
            if(res.find(i) != string::npos){
                mp[i]++;
            }
        }
        mp['l']=mp['l']/2;
        mp['o']=mp['o']/2;
        return min({mp['b'],mp['a'],mp['l'],mp['o'],mp['n']});
        
        
    }
};