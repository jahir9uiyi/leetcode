class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
       int left=0;
       int res=1;
        for(int right=0;right<n;right++){
        while(nums[right]>(long long)nums[left]*k){
            left++;
        }
         res=max(res,right-left+1);
        }
        return n-res;
    }
};