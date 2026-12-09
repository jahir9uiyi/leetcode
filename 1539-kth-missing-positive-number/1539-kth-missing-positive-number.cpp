class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int my_arikta=arr[arr.size()-1];
        vector<int>res;
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        
        for(int i=1;i<=my_arikta;i++){
            if(mp.find(i)!=mp.end()){
             continue;
            }
                res.push_back(i);
        }
        int i=my_arikta+1;
        while(res.size()<k){
            res.push_back(i);
            i++;
        }
        return res[k-1];
    }
};