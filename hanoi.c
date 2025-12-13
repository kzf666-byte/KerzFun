#include <stdio.h>
void hanoi(int n,char source,char target,char auxiliary){
    if(n==1){
        printf("Move disk from %c to %c",source,target);
        printf("\n");
        return 0;
    }
    hanoi(n-1,source,auxiliary,target);
    printf("Move disk from %c to %c",source,target);
    printf("\n");
    hanoi(n-1,auxiliary,target,source);

}
int main(){
    int n;

    scanf("%d",&n);
    hanoi(n,'A','C','B');

    return 0;
}