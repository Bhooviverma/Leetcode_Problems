int compare(const void *a, const void *b) {
    int x=*(int*)a;
    int y=*(int*)b;
    return (x>y)-(x<y);
}
int findLHS(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), compare);
    int left=0;
    int max=0;
    for (int right=0; right<numsSize; right++){
        while ((long long)nums[right]-nums[left]>1){
            left++;
        }
        if (nums[right]-nums[left]==1){
            int count=right-left+1;
            if (count>max)
                max=count;
        }
    }
    return max;
}
