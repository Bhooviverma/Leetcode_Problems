/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** getLongestSubsequence(char** words, int wordsSize, int* groups, int groupsSize, int* returnSize) {
    char** result=(char**)malloc(wordsSize*sizeof(char*));
    int k=0;
    result[k++]=words[0];
    for (int i=1; i<wordsSize; i++){
        if (groups[i]!=groups[i-1]){
            result[k++]=words[i];
        }
    }
    *returnSize=k;
    return result;
}
