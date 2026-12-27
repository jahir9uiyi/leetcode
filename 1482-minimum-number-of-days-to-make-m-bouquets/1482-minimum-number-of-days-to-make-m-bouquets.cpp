class Solution {
public:
int check(vector<int>& bloom,int n, int mid,int m,int k){
    int count=0;
    for(int i=0;i<n;i++){
        if(bloom[i]<=mid){
            count++;
        }
        else{
            count=0;
        }
        if(count==k){
           count=0;
            m--;
        }
    }
    if(m<=0) return 1;
    return 0;
}
    int minDays(vector<int>& bloom, int m, int k) {
        if((long long)m*k > bloom.size()) return -1;
        int low=INT_MAX;
        int high=0;
        for(int i=0;i<bloom.size();i++){
            low=min(low,bloom[i]);
            high=max(high,bloom[i]);
        }
int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int possible=check(bloom,bloom.size(),mid,m,k);
            if(possible==1){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
return ans;
    }
};