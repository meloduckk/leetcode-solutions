/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume
 * caller calls free().
 */
int compare(const void* a, const void* b) {
    int ia = *(int*)a;
    int ib = *(int*)b;
    return ia - ib;
}
int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {
    if (numsSize < 3) {
    *returnSize = 0;
    return NULL;
}
    // 答案数组
    int** ans = (int**)malloc(sizeof(int*)*10);
    int length = 0;
    int capcity = 10;
    // 按照升序排列
    qsort(nums, numsSize, sizeof(int), compare);
    // 固定x，对y，z使用相向双指针
    for (int x = 0; x < numsSize - 2; x++) {
        if(x > 0&&nums[x] == nums[x-1])
            continue;
        int sum = -nums[x];
        int j = x + 1, k = numsSize - 1;
        while (j < k) {
            if (nums[j] + nums[k] > sum)
                k--;
            else if (nums[j] + nums[k] < sum)
                j++;
            else {
                length++;                
                if(length>capcity){
                    ans = (int**)realloc(ans, sizeof(int*) * length*2);
                    capcity*=2;
                }
                int *arr = (int*)malloc(sizeof(int)*3);
                arr[0]=nums[x];
                arr[1]=nums[j];
                arr[2]=nums[k];
                ans[length - 1] = arr;
                while (j < k && nums[j] == nums[j + 1]) j++;
                while (j < k && nums[k] == nums[k - 1]) k--;
                j++;
                k--;
            }
        }

    }
    *returnSize = length;
    *returnColumnSizes = (int*)malloc(length * sizeof(int));
    for(int i = 0;i < length;i++)
        (*returnColumnSizes)[i] = 3;
    return ans;
}