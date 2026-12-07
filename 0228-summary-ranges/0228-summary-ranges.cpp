class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;
        int n = nums.size();
        int i = 0;
        while(i<n){
            int start = nums[i];
            int j = i;
            while(j+1 < n && (long long)nums[j+1] == (long long)nums[j]+1){
                j++;
            }
            int end = nums[j];
            if(start==end){
                ans.push_back(to_string(start));
            }
            else{
                ans.push_back(to_string(start) + "->" + to_string(end));
            }
            i = j+1;
        }
        return ans;
    }
};