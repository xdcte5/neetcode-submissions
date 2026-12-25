class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long sum=0;
        for (int i : piles){
            sum+=i;
        }
        long long lp=1;
        long long rp=sum;
        long long mid=lp+(rp-lp)/2;
        long long minRate=INT_MAX;

        while(lp<=rp){
            if(lp==rp){
                minRate=std::min(lp, minRate);
                break;
            }
            long long ch=0;
            for (int i : piles){
                ch += (i + mid - 1) / mid;
            }
            if(ch<=h){
                rp=mid;
                minRate=std::min(mid, minRate);
            }else{
                lp=mid+1;
            }
            mid=lp+(rp-lp)/2;
        }
        return minRate;
    }
};
