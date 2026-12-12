class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long biggest = INT_MIN;
        long long secBig = INT_MIN;
        for(int i=0;i<n;i++)
        {
            // for getting the biggest, smallest and second largest number
            if(abs(nums[i])>biggest)
            {
                secBig = biggest;
                biggest = abs(nums[i]);
            }
            else if(abs(nums[i])>secBig){
                secBig = abs(nums[i]);
            }
        }
        long long ans = 100000LL * secBig * biggest;
        return ans;
    }
};