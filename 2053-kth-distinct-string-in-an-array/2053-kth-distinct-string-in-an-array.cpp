    class Solution {
    public:
        string kthDistinct(vector<string>& arr, int k) {
            int count=0;
            unordered_map<string,int>mp;
            for(int i=0;i<arr.size();i++){
                mp[arr[i]]++;
            }
           for(auto x:arr){
            if(mp[x]!=1) continue;
            count++;
            if(count==k) return x;
           }
            return "";
        }
    };