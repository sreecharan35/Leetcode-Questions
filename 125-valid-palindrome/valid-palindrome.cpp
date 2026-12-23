class Solution {
public:
    bool isPalindrome(string s) {
        string res="";
        for(char i:s){           
            if(isalnum(i)){
                i=tolower(i);
                res+=i;
            }
        }
        string res2=res;
        cout<<res<<endl;
        reverse(res2.begin(),res2.end());
        return res==res2;
    }
};