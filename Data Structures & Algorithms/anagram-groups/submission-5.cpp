class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        
        unordered_map<string,vector<string>> mp;
        for(auto s : strs)
        {   vector<int>v(26,0);
            string key;
            
            for(auto i:s)
            {
                v[i - 'a']++;
            }
            for(int i:v)
            {
                key += to_string(i) + ',';
            }
             
            mp[key].push_back(s);
        }

      for (auto i : mp)
      {
        ans.push_back(i.second);
      }
      return ans;
    }
};
