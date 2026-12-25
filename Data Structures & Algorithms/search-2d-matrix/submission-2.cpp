class Solution {
public:
    bool binary_search(vector<int>&matrix,int target)
    {
        int low=0,high=matrix.size()-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(matrix[mid]==target)
            return true;
            else if(matrix[mid]<target)
            low=mid+1;
            else
            high=mid-1;
        }
        return false;
    }
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size()-1;
        bool result;
        for(int i=0;i<n;i++)
        {
            if( matrix[i][0]<=target && matrix[i][m] >=target)
            result= binary_search(matrix[i],target);
        }
        return result;
    }
};
