#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int row=n*2-1,space=n,star=n;
    for(int i=1;i<=row;i++){
        for(int k=1;k<=star;k++){
            printf("* ");
        }
        if(i>=n){
            star++;
        }
        else{
            star--;
        }
        printf("\n");
    }
    return 0;
}