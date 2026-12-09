class Solution {
public:
    long long func(vector<int>& nums,int hour){
        long long total = 0;
        for(int i = 0; i < nums.size(); i++){
            total += ((long long)nums[i]+hour-1)/hour;
        }
        return total;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1,high = *max_element(piles.begin(),piles.end());
        int n = piles.size(),ans = INT_MAX;
        while(low<=high){
            int mid = low + (high-low)/2;
            long long totalhrs = func(piles,mid);
            if(totalhrs <= h){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};