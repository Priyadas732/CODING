class Solution {
public:
    string reverseWords(string s) {
        string res = "";
        string temp = "";
        for(int i=s.size()-1;i>=0;i--){
            if(s[i] != ' '){
                temp = s[i] + temp;
            }
            else if (!temp.empty()){
                if(!res.empty()) res += " ";

                res += temp;
                temp = ""; 
            }
        }

        if(!temp.empty()){
            if(!res.empty()) res += " ";

            res += temp;
        }
        return res;
    }
};