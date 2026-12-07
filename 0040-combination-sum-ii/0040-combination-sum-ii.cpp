class Solution {
public:
    void backtrack(int start,int remaining,vector<int>& cand,vector<int>& cur,vector<vector<int>>& ans){
        if(remaining==0){
            ans.push_back(cur);
            return;
        }
        for(int i = start; i < cand.size(); i++){
            if(i>start && cand[i]==cand[i-1]) continue;
            if(cand[i]>remaining) break;

            cur.push_back(cand[i]);
            backtrack(i+1,remaining-cand[i],cand,cur,ans);
            cur.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> cur;
        backtrack(0,target,candidates,cur,ans);
        return ans;
    }
};