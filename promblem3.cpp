class Solution {
public:
    int lenthOfLongsetSubstring(string s) {
        if (s.empty()) return 0;
        unordered_set<char> lookup;
        int maxStr = 0;
        int left = 0;   // left pointer
        for (int right = 0; right < s.size(); ++right) {
            while (lookup.count(s[right])) { // if duplicate char found
                lookup.erase(s[left]);
                ++left;
            }
            lookup.insert(s[right]);
            maxStr = max(maxStr, right - left + 1);
        }

        return maxStr;
    }   
};