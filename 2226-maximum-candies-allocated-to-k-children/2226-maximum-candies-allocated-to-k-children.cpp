class Solution {
public:
bool check(vector<int>& candies, long long k,int mid){
    long long count=0;
    for(auto x:candies){
        count+=x/mid;
    }
return count>=k;
}
    int maximumCandies(vector<int>& candies, long long k) {
       
       int res=0;
        int low=1;
        int high= *max_element(candies.begin(),candies.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(check(candies,k,mid)){
                res=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return res;
    }
};