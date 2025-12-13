#include <stdio.h>
#include <stdbool.h>
int helper(int* nums,int i,int j){
    if(i==j){
        return nums[i];
    }

    int pick_left=nums[i]-helper(nums,i+1,j);
    int pick_right=nums[j]-helper(nums,i,j-1);

    return pick_left>pick_right?pick_left:pick_right;
}
bool predictWinnerRecursive(int* nums,int numsSize){
    return helper(nums,0,numsSize-1)>=0;
}


int main(){
    int n;
    scanf("%d",&n);
    int nums[n];
    for(int i=0;i<n-1;i++){
        scanf("%d ",&nums[i]);
    }
    scanf("%d",&nums[n-1]);

    if(predictWinnerRecursive(nums,n)){
        printf("true");
    }
    else{
        printf("false");
    }
}