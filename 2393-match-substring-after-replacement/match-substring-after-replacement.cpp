class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, set<char>> Map;
        for (int i = 0; i < mappings.size(); i++){
            Map[mappings[i][0]].insert(mappings[i][1]);
        }
        for (int i = 0; i <= s.size()-sub.size(); i++){
            string comp = "";
            for (int j = i; j < i+sub.size(); j++) comp += s[j];
            bool possible = true;
            for (int j = 0; j < comp.size() && possible; j++){
                if (comp[j] != sub[j]){
                    if (Map[sub[j]].find(comp[j]) == Map[sub[j]].end()) possible = false;
                }
            }
            if (possible) return true;
        }
        return false;
    }
};