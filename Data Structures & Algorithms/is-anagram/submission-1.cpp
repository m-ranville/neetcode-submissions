class Solution {
public:
    bool isAnagram(string s, string t) {
        std::vector<int> counts1(26, 0);
        std::vector<int> counts2(26, 0);

        for(char c : s){
            counts1[c - 'a']++;
        }
        for(char c : t){
            counts2[c - 'a']++;
        }

        return (counts1 == counts2);
    }
};
