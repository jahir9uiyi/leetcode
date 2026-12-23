class Solution {
public:
    int maxRepeating(string jahir, string word) {
        int res=0;
        string temp=word;
        while(jahir.find(temp)!=string::npos)
        {
            res++;
            temp+=word;
        }
        return res;
    }
};