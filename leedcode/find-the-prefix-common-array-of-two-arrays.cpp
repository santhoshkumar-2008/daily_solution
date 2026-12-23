class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int c=0;
        vector<int> ans;
        vector<int> arr(A.size()+1,0);
        for(int i =0;i<A.size();i++)
        {
           arr[A[i]]++;
           arr[B[i]]++;
           if(A[i] != B[i])
           {
               if(arr[A[i]] == 2) c++;
               if(arr[B[i]] == 2) c++;
           }
           else
           {
            c++;
           }
           ans.push_back(c);
        }
        return ans;
    }
};