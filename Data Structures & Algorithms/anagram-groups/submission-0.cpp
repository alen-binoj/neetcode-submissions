class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string,vector<string>> str;
        for(string word : strs){
            string key = word;
            sort(key.begin(),key.end());

            str[key].push_back(word);
        }
        vector<vector<string>> strresult;
        for(auto pair:str){
            strresult.push_back(pair.second);
        }
        return strresult;
    }
};
