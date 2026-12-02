class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> char_ct;

        for (const char& c : s)
        {
            char_ct[c]++;
        }

        for (const char& c : t)
        {
            char_ct[c]--;
        }

        for (auto& [c, ct] : char_ct)
        {
            if (ct != 0) return false;
        }
        return true;

    }
};
