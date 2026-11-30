class Solution {
private:
  void backtrack(vector<int>& candidates,int remainder,vector<int>& current,int start,vector<vector<int>> & result)
  { 
       if(remainder == 0)
       {
          result.push_back(current);
          return;
       }
       for(int i=start;i<candidates.size();i++)
       {
          if(remainder < candidates[i]){ break;}
          current.push_back(candidates[i]);
          backtrack(candidates,remainder - candidates[i],current,i,result);
          current.pop_back();
       }
  }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        sort(candidates.begin(),candidates.end());
        backtrack(candidates,target,current,0,result);
        return result;
    }
};
