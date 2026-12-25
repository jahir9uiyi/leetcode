class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        int res=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>nums[nums.size()-1]){
                low=mid+1;
            }
            else{
                res=mid;
                high=mid-1;
            }
        }
int jahuu;
int aluu;
if(target>nums[nums.size()-1]){
    jahuu=0;
    aluu=res-1;
}
else{
    jahuu=res;
    aluu=nums.size()-1;
}
while(jahuu<=aluu){
    int mid=jahuu+(aluu-jahuu)/2;
    if(nums[mid]==target) return mid;
    else if(nums[mid]>target){
        aluu=mid-1;
    }
    else{
        jahuu=mid+1;
    }
}
return -1;
    }
};