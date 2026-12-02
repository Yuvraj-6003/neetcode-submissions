class Solution {
public:

    string encode(vector<string>& strs) {
        string encode = "";

        for(auto i : strs)
        {
            encode += to_string(i.size()) + '#' + i;
        } 
        return encode;
    }

    vector<string> decode(string s) {

        vector<string>ans;
         int n =s.size();
         int i=0;
         while(i<n)
         {
            int j = i;
            while(s[j]!='#')j++;
            int len = stoi(s.substr(i,j-i));
            i=j+1;
            
            ans.push_back(s.substr(i,len));
            i=i+len;
         }
         return ans;

    }
};
