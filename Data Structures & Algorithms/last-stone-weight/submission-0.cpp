class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> pq;
        if(stones.size()==1) return stones[0];
        for(int i: stones){
            pq.push(i);
        }
        while(pq.size()>1){
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            if(x==y){
                continue;
            }else{
                pq.push(x-y);
                continue;
            }
        }
        if(pq.size()==1){
            return pq.top();
        }
        return 0;
    }
};
