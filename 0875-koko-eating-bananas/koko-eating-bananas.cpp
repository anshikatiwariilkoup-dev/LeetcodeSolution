class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int high= *std::max_element(piles.begin(), piles.end());
        int low=1;
        while(low<=high){
            long long t_hr= 0;
            long long mid= (low+high)/2;
            for(int i=0;i<piles.size();i++){
                t_hr+= (piles[i]+ mid-1)/mid;
            }
            if(t_hr>h){
                low= mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return low;
    }
};