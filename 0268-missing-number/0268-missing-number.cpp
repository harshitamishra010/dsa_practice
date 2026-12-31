class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int st=0;
        int end=n-1;
        
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]==mid){
                st=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return st;
    }
};