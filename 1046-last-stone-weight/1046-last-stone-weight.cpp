class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(auto& it: stones) {
            pq.push(it);
        }
        while(pq.size() > 1) {
            int maxi = pq.top();pq.pop();
            int secondMaxi = pq.top(); pq.pop();

            if(maxi != secondMaxi) pq.push(maxi- secondMaxi);
        }
        return pq.empty() ? 0 : pq.top();
    }
};