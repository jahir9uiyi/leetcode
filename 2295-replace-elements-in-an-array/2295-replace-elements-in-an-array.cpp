class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
        int n = nums.size();
        int m = oper.size();

        unordered_map<int,int> mp;

        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }

        for(int i = 0; i < m; i++){
            int first = oper[i][0];
            int second = oper[i][1];

            if(mp.find(first) != mp.end()){
                int idx = mp[first];

                nums[idx] = second;

                mp.erase(first);
                mp[second] = idx;
            }
        }

        return nums;
    }
};