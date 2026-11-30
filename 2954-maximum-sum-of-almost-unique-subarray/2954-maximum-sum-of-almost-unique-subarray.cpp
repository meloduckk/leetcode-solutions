class Solution {
public:
    long long maxSum(vector<int>& nums, int m, int k) {
        int front = 0,rear = k-1;
        unordered_map<int,int> freq;
        long long sum = 0;
        int distinctCount = 0;
        long long maxSum = 0;
        for(int i = 0;i < k;i++){
            if(freq[nums[i]] == 0)
                distinctCount++;
            freq[nums[i]]++;
        }
        for(int i = front;i <= rear;i++)
            sum += nums[i];
        if(distinctCount >= m)
            maxSum = sum;
        while(rear < nums.size()-1){
            if(freq[nums[rear+1]] == 0)
                distinctCount++;
            rear++;
            freq[nums[rear]]++;
            sum += nums[rear];
            if(freq[nums[front]] == 1)
                distinctCount--;
            freq[nums[front]]--;
            sum -= nums[front];
            front++;
            if(distinctCount < m)
                continue;
            if(sum > maxSum)
                maxSum = sum;
        }
        return maxSum;
    }
};