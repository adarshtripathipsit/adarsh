class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        
        int i=0;
        int j=(m*n)-1;
        
        while(i<=j)
        {
            int mid=i+(j-i)/2;
            int k=mid/n;
            int l=mid%n;
            if(matrix[k][l] ==target)
            return true;
            else if(matrix[k][l]<target)
            {
                i=mid+1;
            }
            else
            {
                j=mid-1;
            }
            
        }        


        return false;
    }
};