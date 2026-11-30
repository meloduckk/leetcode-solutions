class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long Countdif = 0;
        long front = 0;
        long long sum = 0;
        long long maxNum = 0;
        unordered_map<int,int> hash;
        for(int i = 0;i < k;i++){
            hash[nums[i]]++;
            if(hash[nums[i]] == 1)
                Countdif++;
        }
        for(int j = 0;j < k;j++)
            sum += nums[j];
        if(Countdif == k)
            maxNum = sum;
        while(front+k < nums.size()){
            if(hash[nums[front+k]] == 0){             
                Countdif++;
            }
            hash[nums[front+k]]++;
            sum += nums[front+k];
            if(hash[nums[front]] == 1){
                Countdif--;
            } 
            hash[nums[front]]--;   
            sum -= nums[front];
            front++;
            if(Countdif == k && maxNum < sum){
                maxNum = sum;
            }

        }
        return maxNum;
    }
};