class Solution {
public:
    bool canConstruct(const string& ransomNote, const string& magazine) {
        int needed = ransomNote.size();
        if (needed > magazine.size()) {
            return false;
        }

        int count[26] = {0};
        for (char c : ransomNote) {
            count[c - 'a']++;
        }

        for (char c : magazine) {
            if (count[c - 'a'] > 0) {
                count[c - 'a']--;
                if (--needed == 0) {
                    return true;
                }
            }
        }

        return false;
    }
};