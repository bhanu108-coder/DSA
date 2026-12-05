class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char, int> freq;
        unordered_set<char> visited;
        for(char ch : s) 
        {
            freq[ch]++;
        }
        string ans="";
        for(char ch : s) 
        {
            freq[ch]--;
            if(visited.count(ch))
                continue;
            while(!ans.empty() && ans.back() > ch && freq[ans.back()] > 0) 
            {
                visited.erase(ans.back());
                ans.pop_back();
            }
            ans.push_back(ch);
            visited.insert(ch);
        }
        return ans;
    }
};