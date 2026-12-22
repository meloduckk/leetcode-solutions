class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int length = customers.size();
        int satisfy = 0;
        //求一般情况下satisfy数量
        for(int i = 0;i < length;i++)
        {
            if(grumpy[i] == 0)
                satisfy+=customers[i];
        }
        //考虑使用technology的情况
        int k = minutes;
        int i = 0;

        //计算初始窗口在使用tech后的satisfy
        for(int j = 0;j < k;j++){
            if(grumpy[j] == 1)
                satisfy += customers[j];
        }
        int max_ans = satisfy;
        while(i < length-k){
            i++;
            if(grumpy[i+k-1] == 1){
                satisfy += customers[i+k-1];
            }
            if(grumpy[i-1] == 1){
                satisfy -= customers[i-1];
            }
            if(max_ans < satisfy)
                max_ans = satisfy;
        }
        return max_ans;

    }
};