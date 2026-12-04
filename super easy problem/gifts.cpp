class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int n  = gifts.size();
        while(k){
            int idx  = max_element(gifts.begin(),gifts.end())- gifts.begin(); 
            gifts[idx] = floor(sqrt(gifts[idx]));
            k--; 
        }
        
        long long sum  = accumulate(gifts.begin(),gifts.end(),0LL);
        return sum  ; 

    }
};