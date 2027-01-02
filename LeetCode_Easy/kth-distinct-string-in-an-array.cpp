class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int>mp;
        for(auto &str:arr)
        {
            mp[str]++;
        }
        int count = k;
        for(int i=0;i<n;i++)
        {
            if(mp[arr[i]]==1)
            {
                count--;
            }
            if(count == 0)
            {
                return arr[i];
            }
        }
        return "";
    }
};