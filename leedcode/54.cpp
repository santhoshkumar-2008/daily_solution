class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& m) {
       vector<int> ans;
       int top =0,right = m[0].size()-1,but = m.size()-1,left = 0;
       while(top <= but && left <= right)
       {
            for(int i = left;i <= right;i++)
            {
                ans.push_back(m[top][i]);
            }
            top++;
            for(int i = top;i<= but;i++)
            {
                ans.push_back(m[i][right]);
            }
            right--;
            if(top <= but){
            for(int i = right;i>= left;i--)
            {
               ans.push_back(m[but][i]);
            }
            but--;
            }
            
            if(left <= right){
            for(int i =but;i>=top;i--)
            {
                ans.push_back(m[i][left]);
            }
            left++;
            }
            
       } 
       return ans;
    }
};
