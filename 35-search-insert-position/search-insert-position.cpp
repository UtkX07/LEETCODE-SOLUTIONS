class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        int ans=-1;
        int n=nums.size();

        int low=0;
        int high=nums.size()-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]>=target){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        if(target>nums[n-1]) return n;
        else if(ans!=-1) return ans;
        else return ans+1;
        
    }
};