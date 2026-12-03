#include<stdio.h>
int main(){
    int a[20],i,n,sum=0;
    printf("enter the upto value=");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    for(i=1;i<=n;i++){
        sum=sum+a[i];
    }
    printf("%d",sum);

}