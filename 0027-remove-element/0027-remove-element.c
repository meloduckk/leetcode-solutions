int removeElement(int* nums, int numsSize, int val) {
    int i = 0;
    int flag = 0; 
    while(i != numsSize){
        if(nums[i] == val){
            nums[i] = nums[numsSize-1];
            numsSize--;
        }
        else{            
            flag++;
            i++;
            }

    }  
    return flag;
}