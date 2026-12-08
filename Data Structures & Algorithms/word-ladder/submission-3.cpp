class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(find(wordList.begin(), wordList.end(), endWord) == wordList.end())
    return 0;
        unordered_set<string> s(wordList.begin() , wordList.end());
        
        queue<pair<string , int>> q;
        int steps = 0;
        q.push({beginWord , 1});
        while(!q.empty()){
            string word = q.front().first;
            steps = q.front().second;
            q.pop();
            if(word == endWord) return steps;
            for(int j = 0 ; j < word.size() ; j++){
                char og = word[j];
                for(char c = 'a' ; c <= 'z' ; c++){
                    if(c == og) continue;

                    word[j] = c;
                    string nword = word;
                    
                    if(s.contains(nword)){
                        q.push({nword , steps + 1});
                        s.erase(nword);
                    }
                }
                word[j] = og;
            }
        }
    
        
        return 0;

    }
};
