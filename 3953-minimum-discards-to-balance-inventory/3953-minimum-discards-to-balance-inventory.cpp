class Solution {
public:
    int minArrivalsToDiscard(vector<int>& arrivals, int w, int m) {
        int left = 0,right = w-1;
        int length = arrivals.size();
        unordered_map<int,int> mp;
        vector<int> rec(length+10,0);
        int dump = 0;
        for(int j = 0;j < w;j++){
            if(mp[arrivals[j]] != m)
                mp[arrivals[j]]++;
            else{
                rec[j]++;
                dump++;
            }
        }
        while(right < length-1){
            if(rec[left] == 0)       
                mp[arrivals[left]]--;
            left++;            
            if(mp[arrivals[++right]] != m)
                mp[arrivals[right]]++;      
            else{
                rec[right]++;
                dump++;
            }

        }
        return dump;
    }
};