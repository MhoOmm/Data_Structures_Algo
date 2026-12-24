class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string temp = "";
        for(auto &str:words)
        {
            temp += str;
            if(temp==s)
            {
                return true;
            }
        }
        return false;
    }
};