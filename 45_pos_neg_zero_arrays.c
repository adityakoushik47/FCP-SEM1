#include<stdio.h>
int main (){
    int a[10],i,pos_count=0,neg_count=0,zero_count=0;
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]>0){
            pos_count++;
        }else if(a[i]<0){
            neg_count++;
        }else{
            zero_count++;
        }
    }
    printf("Count of positive numbers: %d\n",pos_count);
    printf("Count of negative numbers: %d\n",neg_count);
    printf("Count of zeros: %d\n",zero_count);
    return 0;
}