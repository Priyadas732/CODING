class Solution {
public:
    string reverseWords(string s) {
        //1.reverse the whole string
        reverse(s.begin(), s.end());

        int i=0;
        int r=0,l=0; //reverse krenge words

        int n = s.length();

        while(i < n){
            while(i<n && s[i] != ' '){// i ko agr char dikha to r ko dega and i++ and r++
                s[r++] = s[i++];
            }

            if(l < r){ // 
                reverse(s.begin()+l, s.begin()+r);
                s[r] = ' ';
                r++;

                l = r;
            }

            i++;
        }
         s = s.substr(0, r-1);
        return s;
    }
};