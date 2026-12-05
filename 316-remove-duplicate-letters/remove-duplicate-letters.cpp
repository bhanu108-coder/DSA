class Solution {
public:
    string removeDuplicateLetters(string s) {
        int c[26]={0};
        bool visited[26]={false};
        for(char ch : s) 
        {
            c[ch-'a']++;
        }
        char st[26];
        int top=-1;
        for(char ch : s) 
        {
            c[ch-'a']--;
            if(visited[ch-'a'])
                continue;

            while(top >= 0 && st[top] > ch &&
                  c[st[top] - 'a'] > 0) 
                  {
                visited[st[top]-'a']=false;
                top--;
            }
            st[++top]=ch;
            visited[ch-'a']=true;
        }
        return string(st,top+1);
    }
};