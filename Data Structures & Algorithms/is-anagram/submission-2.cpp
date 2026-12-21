class Solution {
public:
    bool isAnagram(string s, string t) {
        std::vector<int> counts(26, 0);

        for(char c : s){
            counts[c - 'a']++;
        }
        for(char c : t){
            if (counts[c - 'a'] == 0) return false;
            counts[c -'a']--;
        }

        int total = std::accumulate(counts.begin(), counts.end(), 0);
        return total == 0;
    }
};
