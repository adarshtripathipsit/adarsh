class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        
        int lb=-1;
        int ub=-1;
        int l=0,r=n-1;
        while(l<=r)
        {
            int mid=(l+r)/2;
            if(nums[mid]==target)
            {
                lb =mid;
                r=mid-1;
            }
            else if(nums[mid]>target)
            r=mid-1;
            else
            l=mid+1;
        }
        l=0;
        r=n-1;
        while(l<=r)
        {
            int mid=(l+r)/2;
            if(nums[mid]==target)
            {
                ub =mid;
                l=mid+1;
            }
            else if(nums[mid]>target)
            r=mid-1;
            else
            l=mid+1;
        }
        return{lb,ub};
    }
};