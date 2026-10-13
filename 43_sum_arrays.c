#include<stdio.h>
int main(){
    int a[10],i,sum=0;
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    printf("Sum of the array elements is: %d\n",sum);
    return 0;
}
