class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res; 
        for(const auto& s : strs) {
            string orderedS = s; 
            sort(orderedS.begin(), orderedS.end());
            res[orderedS].push_back(s);
        }
        vector<vector<string>> result; 
        for (auto& r : res) {
            result.push_back(r.second);
        }
        return result; 
    }
};
