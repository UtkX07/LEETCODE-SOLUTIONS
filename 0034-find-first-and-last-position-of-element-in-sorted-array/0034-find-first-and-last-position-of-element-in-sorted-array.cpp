class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int x) {

        int n = arr.size();
        int low = 0;
        int high = n-1;
        int lb = -1;
        int ub = -1;

        // lower bound

        while(low<=high){

            int mid = low + ((high-low)/2);
            if(arr[mid]==x){
                lb=mid;
                high=mid-1;
            }
            else if(arr[mid]>x) high=mid-1;
            else low=mid+1;
        }


        // upper bound
        low=0;
        high=n-1;

        while(low<=high){
            int mid = low + ((high-low)/2);
            if(arr[mid]==x){
                ub=mid;
                low=mid+1;
            }
            else if(arr[mid]<x) low=mid+1;
            else high=mid-1;
        }

        vector<int> vec;
        vec.push_back(lb);
        vec.push_back(ub);

        return vec;
        
    }
};