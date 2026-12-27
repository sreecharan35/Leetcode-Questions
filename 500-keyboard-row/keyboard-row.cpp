class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        string line1="qwertyuiop";
        string line2="asdfghjkl";
        string line3="zxcvbnm";
        vector<string>v;
        for(string i:words){
            string temp=i;
            bool str1=true;
            bool str2=true;
            bool str3=true;
            for(char c:temp){
                c=tolower(c);
                if(line1.find(c)==string::npos){
                    str1=false;
                }
                if(line2.find(c)==string::npos){
                    str2=false;
                }
                if(line3.find(c)==string::npos){
                    str3=false;
                }
            }
            if(str1) v.push_back(i);
            if(str2) v.push_back(i);
            if(str3) v.push_back(i);
        }

        return v;
    }
};