class Solution {
public:
    bool isDistanceOne(string it1, string it2) {
        int cnt = 0;
        for(int i = 0; i < it1.size(); i++) {
            if(it1[i] != it2[i]) cnt++;
        }
        return cnt == 1;
    }

    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        bool hasEnd = false, hasFirst = false;
        for(auto& it: wordList) {
            if(it == endWord) hasEnd = true;
            if(it == beginWord) hasFirst = true;
        }
        if(hasEnd == false) return 0;
        q.push({beginWord, 1});
        if(hasFirst) erase(wordList, beginWord);
        while(!q.empty()) {
            int siz = q.size();
            while(siz--) {
                auto cur = q.front();
                q.pop();
                if(cur.first == endWord) return cur.second;
                for(int i = 0; i < wordList.size(); i++) {
                    auto it = wordList[i];
                    // cout << it << " "<< wordList.size() << " ";
                    if(isDistanceOne(it, cur.first)) {
                        q.push({it, cur.second+1});
                        erase(wordList, it);
                        i--;
                    }
                }
                cout << endl;
            }
        }
        return 0;
    }
};