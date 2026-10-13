#include<stdio.h>
int main(){
    int a[10],i,odd_count=0,even_count=0;
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            even_count++;
        }else{
            odd_count++;
        }
    }
    printf("Count of even numbers: %d\n",even_count);
    printf("Count of odd numbers: %d\n",odd_count);
    return 0;
}