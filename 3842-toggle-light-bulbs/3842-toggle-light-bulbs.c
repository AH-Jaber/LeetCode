/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int n, int* returnSize) {
    int* freq = (int*)calloc(102,sizeof(int));
    for(int i=0;i<n;i++){
        freq[bulbs[i]]++;
    }
    int k=0;
    for(int i=0;i<101;i++){
        freq[i] = freq[i]%2;
        if(freq[i]==1){
            k++;
        }
    }
    *returnSize = k;
    int* ans = (int*)malloc(k*sizeof(int));
    k=0;
    for(int i=0;i<101;i++){
        if(freq[i]==1){
            ans[k++] = i;
        }
    }
    free(freq);
    
    return ans;
}