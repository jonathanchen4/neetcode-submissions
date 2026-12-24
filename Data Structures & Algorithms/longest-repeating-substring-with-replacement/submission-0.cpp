class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> temp;  
        int left = 0, maxFreq = 0;
        int result = 0;

        for(int right = 0; right < s.length(); ++right) {
            temp[s[right]]++;
            maxFreq = max(maxFreq, temp[s[right]]);

            while((right - left + 1) - maxFreq > k) {
                temp[s[left]]--;
                left++;
            }
            result = max(right-left + 1, result);
        }
    return result;
    }
};
