class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int size = stones.size();
        if(size == 1) return stones[0];
        if(size == 0) return 0;
        int secondMax = min(stones[0], stones[1]), maxi = max(stones[0], stones[1]);
        int secondMaxInd = secondMax == stones[0] ? 0 : 1, maxiInd = secondMax == stones[0] ? 1 : 0;
        for(int i = 2; i < size; i++) {
            if (stones[i] >= maxi) {

                secondMax = maxi;
                secondMaxInd = maxiInd;

                maxi = stones[i];
                maxiInd = i;
            }
            else if (stones[i] > secondMax) {

                secondMax = stones[i];
                secondMaxInd = i;
            }
        }
        if(maxi == secondMax) {
            if(maxiInd < secondMaxInd) {
                stones.erase(stones.begin()+secondMaxInd);
                stones.erase(stones.begin()+maxiInd);
            }
            else {
                stones.erase(stones.begin()+maxiInd);
                stones.erase(stones.begin()+secondMaxInd);
            }
        }
        else {
            if(maxiInd < secondMaxInd) {
                stones.erase(stones.begin()+secondMaxInd);
                stones.erase(stones.begin()+maxiInd);
            }
            else {
                stones.erase(stones.begin()+maxiInd);
                stones.erase(stones.begin()+secondMaxInd);
            }
            stones.push_back(abs(maxi-secondMax));
        }
        return lastStoneWeight(stones);
    }
};