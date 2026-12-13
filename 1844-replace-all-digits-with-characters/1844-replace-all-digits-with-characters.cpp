class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]) && i>0){
            int ch=s[i-1];
                int x=(s[i]-'0')+ch;
                s[i]=(char)x;
            }
        }
return s;

    }
};