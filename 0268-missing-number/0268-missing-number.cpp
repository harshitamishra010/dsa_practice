class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        set<int> temp;
        for(int i=0;i<n;i++){
            temp.insert(nums[i]);
        }
        for(int i=0;i<n+1;i++){
            if(temp.find(i)==temp.end()){
                return i;
            }
        }
        return -1;
    }
};