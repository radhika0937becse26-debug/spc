#include<stdio.h>
int main(){
    int a[20],i;
    printf("enter any 5 values\n");
    for(i=1;i<=5;i++){
        scanf("%d",&a[i]);
    }
    printf("your entered values\n");
    for(i=1;i<=5;i++){
        printf("\n%d",a[i]);
    }
}