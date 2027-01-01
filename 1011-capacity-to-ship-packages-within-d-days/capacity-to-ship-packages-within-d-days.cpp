class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n= weights.size();
        int low= *max_element(weights.begin(),weights.end());
        int high= std::accumulate(weights.begin(), weights.end(), 0);
        while(low<=high){
            int mid= low+ (high-low)/2;
            int sum=0, day=1;
            for(int w: weights){
                sum+=w;
                if(sum>mid){
                    day++;
                    sum=w;
                }
            }
            if(day<=days){
                high=mid-1;
            }
           
            else{
                low= mid+1;
            }
        }
        return low;
    }
};