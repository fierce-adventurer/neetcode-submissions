class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(find(wordList.begin(), wordList.end(), endWord) == wordList.end())
    return 0;
        unordered_set<string> s;
        for(string st : wordList){
            s.insert(st);
        }
        queue<string> q;
        q.push(beginWord);
        int level = 1;
        while(!q.empty()){
            int qs = q.size();
            for(int i = 0 ; i < qs ; i++){
                string word = q.front();
                q.pop();
                for(int j = 0 ; j < word.size() ; j++){
                    char og = word[j];
                    for(char c = 'a' ; c <= 'z' ; c++){
                        if(c == og) continue;

                        word[j] = c;
                        string nword = word;

                        if(nword == endWord) return level + 1;
                        if(s.contains(nword)){
                            q.push(nword);
                            s.erase(nword);
                        }
                    }
                    word[j] = og;
                }
            }
            level++;
        }
        
        return 0;

    }
};
