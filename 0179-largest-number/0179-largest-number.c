int compare(const void *a,const void *b) {
    char ab[22],ba[22];
    sprintf(ab,"%d%d",*(int*)a,*(int*)b);
    sprintf(ba,"%d%d",*(int*)b,*(int*)a);
    return strcmp(ba,ab);
}
char* largestNumber(int* nums, int numsSize){
    qsort(nums,numsSize,sizeof(int),compare);
    if(nums[0]==0) return "0";
    char *res=malloc(numsSize*12+1);
    res[0]='\0';
    char temp[12];
    for(int i=0;i<numsSize;i++){
        sprintf(temp,"%d",nums[i]);
        strcat(res,temp);
    }
    return res;
}