class WordFilter {
public:
    unordered_map<string,int> mp;
    WordFilter(vector<string>& words) {
        for (int i=0;i<words.size();i++) 
        {
            string word=words[i];
            for (int p=0;p<=word.size();p++) 
            {
                for (int s=0;s<=word.size();s++) 
                {
                    string pref=word.substr(0,p);
                    string suff=word.substr(s);
                    mp[pref+"#"+suff]=i;
                }
            }
        }
    }
    int f(string pref,string suff) {
        string key=pref+"#"+suff;
        if (mp.find(key) != mp.end()) 
        {
            return mp[key];
        }
        return -1;
    }
};


/**
 * Your WordFilter object will be instantiated and called as such:
 * WordFilter* obj = new WordFilter(words);
 * int param_1 = obj->f(pref,suff);
 */


